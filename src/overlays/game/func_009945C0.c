/* compiler: mwcc-3.0.1b151 */
#include "pes6/ball.h"
#include "pes6/ball_action.h"

extern s32 func_009A7220(void);

void func_009945C0(s32 event)
{
    s32 region;
    if (Pes6BallOwnerRecord->history[0].action == 11 && Pes6BallOwnerRecord->history[0].event == event) {
        Pes6BallOwnerRecord->next.action = 16;
        Pes6BallOwnerRecord->next.pending = 0;
        return;
    }
    if (Pes6MatchState_Current.unkFC) {
        Pes6BallOwnerRecord->next.action = 16;
        Pes6BallOwnerRecord->next.pending = 0;
        return;
    }
    Pes6BallOwnerRecord->next.action = 11;
    Pes6BallOwnerRecord->next.pending = 0;
    Pes6BallOwnerRecord->next.event = event;
    region = func_009A7220();
    switch (region) {
    case 5:
    case 6:
    case 7:
    case 8:
        Pes6BallOwnerRecord->next.detail.bits.marked = 1;
        break;
    }
}
