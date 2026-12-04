/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#pragma opt_loop_invariants off
#include "pes6/entry_animation_visibility.h"

extern EntryScreenPhase D_0092A940[7];
static inline s32 updateEntryAnimationPhase(void) {
    s32 done;
    u32 phase;
    s32 opacity;
    done = 0;
    phase = currentEntryAnimationScreen()->phase;
    if (D_0092A940[phase]() == 1)
        phase++;
    if (phase >= 7)
        done = 1;
    currentEntryAnimationScreen()->phase = phase;
    if (func_002D5870(currentEntryAnimationScreen()->transition)) {
        opacity = func_002D58A0(currentEntryAnimationScreen()->transition);
        setEntryAnimationOpacity(opacity);
    }
    return done;
}

s32 func_009249B0(void) {
    s32 result = 0;
    if (currentEntryAnimationScreen()) {
        if (updateEntryAnimationPhase() == 1 || func_0035A260())
            result = 1;
    } else
        result = 1;
    return result;
}
