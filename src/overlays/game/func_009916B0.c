/* compiler: mwcc-3.0.1b151 */
#include "pes6/ball_action.h"
#include "pes6/match_player.h"

s32 func_009916B0(const Pes6MatchPlayer *actor)
{
    s32 i;
    s32 count;
    const BallAction *entry;

    count = 0;
    i = 0;
    entry = Pes6BallOwnerRecord->history;
    for (; i < BALL_ACTION_HISTORY; ++i, ++entry) {
        if (entry->actor != actor->id)
            break;
        ++count;
    }
    return (u8)count;
}
