/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"
#include "pes6/match_lineup_statistics.h"

s32 func_00312380(u8 *out, u8 team, u16 playerId) {
    s32 i;

    for (i = 0; i < 32; i++) {
        u8 slot = D_00591A90[team].startingSlots[i];
        if (Pes6MatchSquads[team].setupPlayers[slot].playerId == playerId) {
            *out = slot;
            return 1;
        }
    }
    return 0;
}
