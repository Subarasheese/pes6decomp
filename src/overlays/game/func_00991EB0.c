/* compiler: mwcc-3.0.1b151 */
#include "pes6/ball_action.h"

s32 func_00991EB0(s32 action, s32 event)
{
    s32 count = 0, i;
    const BallAction *entry = Pes6BallOwnerRecord->history;
    for (i = 0; i < BALL_ACTION_HISTORY; ++i, ++entry) {
        if (entry->actor != 0 && entry->actor != 0xff && entry->action == action) {
            if (!event) {
                ++count;
            } else {
                switch (action) {
                case 7:
                    if (entry->event == event)
                        ++count;
                    break;
                default:
                    ++count;
                    break;
                }
            }
        }
    }
    return count;
}
