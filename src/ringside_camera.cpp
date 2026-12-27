// The ringside camera (cvar svr_classic_ringside).
//
// The match camera (updated by sub_824E5C70) is the view of SvR 2007 and 2008: it follows everyone
// from one side, in the ring and outside it. SvR 2010 adds a second one (sub_82585710, kept at
// *0x82CEABD0) for when somebody is on the floor. It is allowed when the match is set up
// (sub_824E3918), only for some match types, and then asked first, every frame. Its views are from
// further away and from the side of the ring the players are on:
//
//   0  both players are outside the ring
//   1  one is outside and the other in the ring
//   2  both are outside, far from the ring
//
// (SvR 2009's close-up is also still in the program, sub_825640D8, but SvR 2010 never makes one.)
//
// At 0x82585928 it has decided whether it has a view (r29) and which (camera + 0x14, -1 = none).
// With the option on it is told what it finds when nobody is outside, so the match camera carries
// on. If its view was up, because the option was switched on during one, it ends it itself.

#include <cstdint>

#include <rex/cvar.h>
#include <rex/ppc.h>

#include "reblue/core/memory_helpers.h"

REXCVAR_DEFINE_BOOL(svr_classic_ringside, false, "Game",
                    "Outside the ring, stay on the match camera as in SvR 2007 and 2008 instead of "
                    "cutting to SvR 2010's view from further away");

void SvrRingsideCameraHook(PPCRegister& r27, PPCRegister& r29) {
  if (!REXCVAR_GET(svr_classic_ringside))
    return;
  r29.u64 = 0;
  bd::mem::store<uint32_t>(r27.u32 + 0x14, 0xFFFFFFFF);
}
