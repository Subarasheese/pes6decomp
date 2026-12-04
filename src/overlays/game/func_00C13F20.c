/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_ball_notice.h"

extern u8 D_00591BE4[];
extern u8 func_00C18D20(u8 id);
extern s32 func_00996180(void), func_00C18EE0(void);

s32 func_00C13F20(const BallActionHistory *history, MatchEventNotice *notice) {
    s32 kind = 0;
    EventBallTracker *tracker = D_00CCAD60;
    const EventBallAction *current = &history->history[0].sample;
    if (!current->ownerState && notice) {
        if ((u8)func_00996180() == 1) {
            const EventBallAction *previous = &history->history[1].sample;
            if (tracker->action == current->action && previous->actor == current->actor &&
                previous->time - current->time < 4)
                return 0;
            kind = func_00C14150(current, notice);
            tracker->action = current->action;
        } else if ((u32)current->action - 4U < 2U) {
            u8 actor = func_00C18D20(current->actor);
            if (actor != tracker->actor) {
                tracker->actor = actor;
                tracker->elapsed = 0;
            }
            if ((++tracker->elapsed) % (s32)(1.5f * D_00591BE4[0]) == 0) {
                kind = 17;
                initBallNotice(current, notice);
            }
        }
    }
    if (!func_00C18EE0()) {
        tracker->elapsed = 0;
        tracker->actor = 255;
    }
    return kind;
}
