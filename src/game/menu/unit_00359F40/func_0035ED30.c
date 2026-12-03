/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_lineup_statistics.h"
#include "pes6/match_player.h"
extern s32 func_00292D50(void);
s32 func_0035ED30(s32 side) {
    u8 players = (u8)func_00292D50();
    s32 i = 0, count = 0;
    if (i < players) {
        for (; i < players; ++i) {
            s32 eligible = 1;
            u8 slot = D_00591A90[side].startingSlots[i];
            const Pes6SquadSetupPlayer *player = &Pes6MatchSquads[side].setupPlayers[slot];
            if (!player->fieldD4 || player->emptyPlayer == 1)
                eligible = 0;
            if (eligible == 1)
                ++count;
        }
    }
    return count;
}
