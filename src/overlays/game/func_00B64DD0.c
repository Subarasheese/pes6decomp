/* compiler: mwcc-3.0.1b151 */
#include "pes6/player_clip_transition.h"

extern u8 D_00591F24[];

void func_00B64DD0(ClipTransitionActor **actor) {
    s32 before = (*actor)->step;
    HeadingMotion *motion;
    ClipTransitionActor *current;
    func_00B2ACF0(actor);
    limit_step(&(*actor)->step, before);
    current = *actor;
    if (current->repeats > 0) {
        motion = current->playback;
        if (func_00207D80(motion, motion->descriptor->phase2 * 2)) {
            rewind_repeated_clip(actor, 1);
            return;
        }
    }
    if (func_00207D10((*actor)->playback)) {
        switch ((*actor)->playback->clip) {
        case 0x447:
            playHeadingFollowup(actor, 0x449, 0x448);
            break;
        }
        switch (D_00591F24[0]) {
        case 2:
        case 6:
        case 3:
        case 5:
            (*actor)->state = 0x15;
            break;
        default:
            ++(*actor)->state;
            break;
        }
    }
}
