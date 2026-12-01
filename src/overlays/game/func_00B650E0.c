/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(4)
#include "pes6/player_clip_transition.h"

extern u8 D_00591F24[];

static inline void playHeadingFollowup(ClipTransitionActor **actor, s32 nearClip, s32 farClip) {
    if (withinFollowupHeading(actor))
        func_002075B0((*actor)->playback, nearClip, 0, 8);
    else
        func_002075B0((*actor)->playback, farClip, 0, 8);
}

static inline void selectExtendedFollowup(ClipTransitionActor **actor) {
    switch ((*actor)->playback->clip) {
    case 0x417:
        playHeadingFollowup(actor, 0x41A, 0x419);
        break;
    case 0x418:
        playHeadingFollowup(actor, 0x46A, 0x46B);
        break;
    case 0x41E:
        playHeadingFollowup(actor, 0x422, 0x421);
        break;
    case 0x42E:
        playHeadingFollowup(actor, 0x431, 0x430);
        break;
    case 0x439:
        playHeadingFollowup(actor, 0x43C, 0x43B);
        break;
    case 0x440:
        playHeadingFollowup(actor, 0x444, 0x443);
        break;
    case 0x40F:
        playHeadingFollowup(actor, 0x411, 0x410);
        break;
    }
}

void func_00B650E0(ClipTransitionActor **actor) {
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
        selectExtendedFollowup(actor);
        switch (D_00591F24[0]) {
        case 2:
        case 6:
        case 3:
        case 5:
            (*actor)->state = 0x12;
            break;
        default:
            ++(*actor)->state;
            break;
        }
    }
}
