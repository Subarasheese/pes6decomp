/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_ball_notice.h"

void func_00C14A40(const EventBallAction *action, MatchEventNotice *notice) {
    const EventBallTracker *tracker = D_00CCAD60;
    u8 flags = 0;
    const BallEventDetails *details = &action->details;

    initBallNotice(action, notice);
    notice->value = details->value;
    if (details->flag3)
        flags |= 1;
    if (details->flag4)
        flags |= 2;
    if (details->flag5)
        flags |= 4;
    if (details->flag7)
        flags |= 8;
    if (tracker->action != action->action)
        flags |= 16;
    notice->mask = flags;
}
