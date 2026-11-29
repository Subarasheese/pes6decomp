/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_lineup_event.h"
#include "pes6/match_stats.h"

u8 func_002C4A80(MatchEvent *event, u8 packedPlayer) {
    s32 side = ((u8)packedPlayer >> 5) & 1;
    s32 slot = (u8)packedPlayer & 31;
    u8 position = 255;
    if (func_00C17E10(side, slot) != 255) {
        event = func_00C32A60(event, side);
        if (event != NO_EVENT) {
            MatchLineupDetail *detail = (MatchLineupDetail *)func_00C13280(event);
            const u8 *players = detail->lineup.players;
            s32 i;
            for (i = 0; i < 11; ++i) {
                if ((players[i] & 31) == (u8)slot) {
                    position = i;
                    break;
                }
            }
        }
    }
    return position;
}
