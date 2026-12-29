// Guards for game code that crashes: here but not on the console (config/default.toml hooks), or with
// a mistake in a mod.
//
// Render command 24 (issue #13): the game queues render commands for its render thread, which runs
// them in sub_821E1FA0 (a switch on the command type). Command 24 calls a method of an object the
// command holds (its vtable slot 6). In Road to WrestleMania with a created superstar, after the
// backstage brawl, the object can be destroyed before its command runs: its vtable is then its
// abstract base's, slot 6 is _purecall (sub_826B4E80), and _purecall aborts the game. The call is
// skipped instead, so the command does nothing.
//
// A superstar's AI: part 100 of their .pac, a "PACH" with parts 0-8. As a match loads,
// sub_8262D568 gets it for a player with sub_8262DE00 and copies the parts out without checking that
// they are there. In BrienJ's SvR 2010 mod, Edge's first and third attires only have parts 0 and 1,
// so every match with them crashed, demo matches too. The game's standard AI is used instead.

#include "generated/default/svr2010_init.h"

#include <atomic>
#include <cstdint>
#include <cstring>
#include <mutex>
#include <vector>

#include <rex/hook.h>
#include <rex/logging.h>
#include <rex/ppc.h>
#include <rex/system/kernel_state.h>

#include "mods.h"
#include "reblue/core/memory_helpers.h"

namespace {

constexpr uint32_t kAiParts = 9;

uint32_t Le32(const uint8_t* p) {
  return p[0] | uint32_t(p[1]) << 8 | uint32_t(p[2]) << 16 | uint32_t(p[3]) << 24;
}

// Whether a "PACH" of `size` bytes has parts 0-8 (sorted by number; more after them is fine).
bool CompleteAi(const uint8_t* ai, size_t size) {
  if (size < 8 + kAiParts * 12 || std::memcmp(ai, "PACH", 4) != 0 || Le32(ai + 4) < kAiParts)
    return false;
  for (uint32_t i = 0; i < kAiParts; ++i)
    if (Le32(ai + 8 + i * 12) != i)
      return false;
  return true;
}

// The standard AI in the game's memory, as an entry of sub_8262DE00's table: address, size. 0 if
// there is none. It stays there for the next matches.
uint32_t StandardAi() {
  static std::once_flag s_once;
  static uint32_t s_entry = 0;
  std::call_once(s_once, [] {
    const std::vector<uint8_t> ai = svr::ModsStandardAi();
    if (!CompleteAi(ai.data(), ai.size()))
      return;
    const uint32_t entry =
        REX_KERNEL_MEMORY()->SystemHeapAlloc(uint32_t(16 + ai.size()), 0x20);
    if (!entry)
      return;
    std::memcpy(bd::mem::at<uint8_t>(entry + 16), ai.data(), ai.size());
    bd::mem::store<uint32_t>(entry, entry + 16);
    bd::mem::store<uint32_t>(entry + 4, uint32_t(ai.size()));
    s_entry = entry;
  });
  return s_entry;
}

}  // namespace

// Player r4's entry in the table of AIs at r3 (0 = no such player). An empty entry stays empty.
REX_HOOK_RAW(sub_8262DE00) {
  const uint32_t player = ctx.r4.u32;
  __imp__sub_8262DE00(ctx, base);
  const uint32_t entry = ctx.r3.u32;
  const uint32_t ai = entry ? bd::mem::load<uint32_t>(entry) : 0;
  if (!ai || CompleteAi(bd::mem::at<uint8_t>(ai), bd::mem::load<uint32_t>(entry + 4)))
    return;
  if (const uint32_t standard = StandardAi()) {
    REXLOG_WARN("Player {}'s superstar has an incomplete AI: the game's standard AI is used", player);
    ctx.r3.u64 = standard;
  }
}

// sub_821E1FA0, command 24, about to call r8 (bctrl at 0x821E2160): true skips the call.
bool SvrDeadObjectCallHook(PPCRegister& r8) {
  constexpr uint32_t kPureCall = 0x826B4E80;  // _purecall: "R6025 pure virtual function call", abort
  if (r8.u32 != kPureCall)
    return false;
  static std::atomic<uint32_t> skipped{0};
  if (skipped.fetch_add(1, std::memory_order_relaxed) < 8)
    REXLOG_WARN("Render command 24 for a destroyed object skipped (pure virtual call)");
  return true;
}
