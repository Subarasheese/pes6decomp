/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_discipline.h"
void func_0093D880(u8 team, u8 slot, s32 competition) {
    u8 lineup = (u8)func_002243B0(team, slot);
    SavedTeamPlayer *player = func_00224E20(team, (u8)lineup);
    if (!player)
        return;
    switch ((u8)competition) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 8:
    case 9:
    case 10:
    case 12:
    case 14:
    case 17:
    case 19:
    case 21:
    case 23:
    case 25:
    case 27:
    case 29:
    case 33:
    case 45:
    case 57:
    case 58:
        player->packedStat08.lowByte.count = 0;
        break;
    case 0:
    case 1:
    case 6:
    case 7:
    case 11:
    case 13:
    case 15:
    case 16:
    case 18:
    case 20:
    case 22:
    case 24:
    case 26:
    case 28:
    case 32:
    case 44:
    case 56:
        player->packedStat06.bits.count = 0;
        player->packedStat08.lowByte.count = 0;
        player->packedStat0A.lowByte.count = 0;
        break;
    case 36:
    case 37:
    case 38:
    case 39:
        player->packedStat0A.lowByte.count = 0;
        break;
    }
}
