// Skip the intros (cvar svr_skip_intros): the game starts at the title screen.
//
// SvR 2010's front end is a chain of scenes run by one sequencer object (*0x82BAE4D8, made by
// sub_82274D70, run every frame by sub_82274DF0). The current scene's number is at 0x82BAE4DC,
// and a table at 0x82B56A60 has 16 bytes per scene: the function that creates it, the next scene
// when it ends with result 1, the next scene with result 0, and a function run on leaving it. A
// scene whose create function gives no scene is passed over at once (the table's own scenes 11
// and 15 have none). From launch:
//
//   0  start-up                                   sub_8228E958
//   1  system checks                              sub_8228E678   (-> 12 instead of 3 on result 0;
//                                                                    12-14 lead to 7)
//   3  legal screen (MENU/LEGL or MENU/LGLP)      sub_8228DE60   also queues six packs: MENU/FNT2,
//                                                                    SDB/0000, SCRL/LTIT, CHAR/DAT,
//                                                                    CHAR/PRO, BATL/SAVE
//   4  notice screen (MENU/DOTL, localised image)  sub_8228D608   new in 2010
//   5  logos: movies\logo.bik (26 s, sound 1000)  sub_8228D0F8   (scene 6 is the same, with a
//                                                                    leave function)
//   7  title screen, "Press START"                sub_8228C2D0   then the profile and save
//                                                                    loading, the main menu, or the
//                                                                    attract-mode demo after ~16 s
//
// Both the legal screen and the notice drive a boot loading object (*0x82C894EC: +8 mode, +4 step,
// 9 = done; its modes are steps that wait for loaders and start more of them). The legal screen
// starts mode 5 on its first frame (sub_82291490, when *0x82B925CC is set); the notice resets it
// and starts mode 6 (sub_822908C8, sub_822911C0), and only leaves once that reaches step 9.
//
// Measured on the port at 60 fps: the legal screen is up from 2.9 s to 8.2 s (it stays 300 frames
// even though its packs were in at 2.9 s and mode 5 was done at 3.9 s), the notice until 11.9 s (a
// 180-frame minimum; mode 6 was done at 9.0 s), the logos until 38.5 s, and the title screen is up
// at 38.5 s. With the skip, the title screen is up about 5 s after launch.
//
//   - the legal screen (sub_8228D900) treats its 300-frame minimum as reached once the boot loading
//     it started is done. It still waits for what it always waits for before it fades out: the
//     sound system (sub_82231A40) and the loader queue to be empty (sub_8220CC40), so every pack it
//     queued is in, and mode 5 still finishes during the legal screen, as on the console.
//   - the notice (sub_8228D710) treats its 180-frame minimum as reached. It still leaves only when
//     the boot loading's mode 6 is done (step 9), as it always did.
//   - the logo scene isn't created (sub_8228D0F8 gives no scene), so the sequencer goes straight on
//     to the title screen (scene 6's leave function still runs, as it does when the movie ends).
//     The scene only plays and draws logo.bik with its sound; nothing in it is needed later.
//
// The title screen stays: the START pressed there is the player's. The game keeps the controller
// that pressed it as player 1, and loads the profile and save from it. Loading and saves are
// untouched.

#include <rex/cvar.h>
#include <rex/logging.h>
#include <rex/ppc.h>
#include <rex/runtime.h>
#include <rex/system/xmemory.h>

#include <atomic>
#include <chrono>
#include <cstdint>

REXCVAR_DEFINE_BOOL(svr_skip_intros, false, "Game",
                    "Skip the legal screen and the logo movie at startup: the game starts at the "
                    "title screen (Press START)");

namespace {
constexpr int32_t kLegalFrames = 300;   // sub_8228D900: cmpwi r11,300
constexpr uint32_t kBootLoad = 0x82C894EC;        // the boot loading object: +4 step, +8 mode
constexpr uint32_t kLegalStartsBootLoad = 0x82B925CC;  // set: the legal screen starts mode 5
constexpr uint32_t kBootLoadDone = 9;

const auto g_start = std::chrono::steady_clock::now();
std::atomic<bool> g_legal_logged{false};
std::atomic<bool> g_notice_logged{false};
std::atomic<bool> g_title_logged{false};

double SecondsSinceStart() {
  return std::chrono::duration<double>(std::chrono::steady_clock::now() - g_start).count();
}

uint32_t GuestU32(uint32_t va) {
  auto* rt = rex::Runtime::instance();
  const uint8_t* p = rt && rt->memory() && va ? rt->memory()->TranslateVirtual<const uint8_t*>(va)
                                              : nullptr;
  return p ? (uint32_t(p[0]) << 24) | (uint32_t(p[1]) << 16) | (uint32_t(p[2]) << 8) | p[3] : 0;
}

// The boot loading the legal screen starts is still to start (this frame) or still running.
bool LegalBootLoadPending() {
  const uint32_t load = GuestU32(kBootLoad);
  if (!load)
    return false;
  const uint32_t step = GuestU32(load + 4);
  if (step == 0)
    return GuestU32(kLegalStartsBootLoad) != 0;
  return step != kBootLoadDone;
}
}  // namespace

// The legal screen's shown state (sub_8228D900) at 0x8228D918: r11 = frames shown so far.
void SvrSkipIntrosLegalHook(PPCRegister& r11) {
  if (!REXCVAR_GET(svr_skip_intros) || r11.s32 > kLegalFrames || LegalBootLoadPending())
    return;
  if (!g_legal_logged.exchange(true))
    REXLOG_INFO("Skip intros: legal screen shortened at {:.1f} s (frame {} of {}); it leaves once "
                "loading is done",
                SecondsSinceStart(), r11.s32, kLegalFrames);
  r11.u64 = kLegalFrames + 1;
}

// The notice's shown state (sub_8228D710) at 0x8228D73C: r11 = frames left of its minimum.
void SvrSkipIntrosNoticeHook(PPCRegister& r11) {
  if (!REXCVAR_GET(svr_skip_intros) || r11.s32 <= 0)
    return;
  if (!g_notice_logged.exchange(true))
    REXLOG_INFO("Skip intros: notice screen shortened at {:.1f} s ({} frames left); it leaves once "
                "the boot loading is done",
                SecondsSinceStart(), r11.s32);
  r11.u64 = 0;
}

// The logo scene's create function (sub_8228D0F8) entry: true returns r3 = 0, no scene.
bool SvrSkipIntrosLogoHook(PPCRegister& r3) {
  if (!REXCVAR_GET(svr_skip_intros))
    return false;
  REXLOG_INFO("Skip intros: logos (movies\\logo.bik) skipped at {:.1f} s, on to the title screen",
              SecondsSinceStart());
  r3.u64 = 0;
  return true;
}

// The title screen's create function (sub_8228C2D0) entry: logs when the title screen first comes.
void SvrSkipIntrosTitleHook() {
  if (!g_title_logged.exchange(true))
    REXLOG_INFO("Skip intros: title screen created {:.1f} s after start (intros {})",
                SecondsSinceStart(), REXCVAR_GET(svr_skip_intros) ? "skipped" : "on");
}
