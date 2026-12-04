/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_player_record.h"
#include "pes6/saved_roster.h"

extern u8 D_00591C09[];

u16 func_0022C6A0(u8 team, u16 playerId) {
    u8 i;
    switch (D_00591C09[0]) {
    case 1:
    case 2:
        for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
            if ((u16)playerId == func_00224BC0(team, i)) {
                s32 position = (u8)func_002243B0(team, i);
                SavedTeamPlayer *player = func_00224E20(team, position);
                if (player == 0) {
                    return 0;
                } else {
                    return player->packedStat08.fields.total;
                }
            }
        }
        break;
    case 4:
        return func_002282A0(playerId);
    default:
        return 0;
    }
    return 0;
}
