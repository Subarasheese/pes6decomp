/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern u8 Pes6MatchFlow_GetState(s32 option);
extern u8 D_00591BE4[];

s32 func_00BF82A0(Pes6MatchPlayer *player) {
    const RecoveryCondition *condition =
        &Pes6MatchSquads[player->team].setupPlayers[player->slot].extra.recovery;
    s32 delay;
    if ((u8)Pes6MatchFlow_GetState(1) == 1) {
        if (func_00277220(condition, 1) == 0) {
            delay = 7 * D_00591BE4[0];
        } else if (func_00277220(condition, 1) == 1) {
            delay = 12 * D_00591BE4[0];
        } else {
            delay = 17 * D_00591BE4[0];
        }
    } else {
        if (func_00277220(condition, 1) == 0) {
            delay = 4 * D_00591BE4[0];
        } else if (func_00277220(condition, 1) == 1) {
            delay = 6 * D_00591BE4[0];
        } else {
            delay = 12 * D_00591BE4[0];
        }
    }
    return delay;
}
