/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_ball_notice.h"

void func_00C14BC0(const EventBallAction *action, MatchEventNotice *notice) {
    u8 event;

    initBallNotice(action, notice);
    event = action->details.event;
    if (event == 10)
        notice->category = 3;
    else if (event == 8)
        notice->category = 4;
    notice->marked = action->details.parameter & 1;
    notice->flags = action->active;
    if (event == 2)
        notice->secondary = 1;
    else if (event == 5)
        notice->secondary = 2;
    else if (event == 7)
        notice->secondary = 3;
    else if (event == 3)
        notice->secondary = 4;
    else if (event == 6)
        notice->secondary = 5;
    else if (event == 13)
        notice->secondary = 6;
}
