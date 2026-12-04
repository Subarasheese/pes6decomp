/* compiler: mwcc-3.0.1b210 */
#include "pes6/season_player_leaders.h"
u8 func_00B16CE0(u32 position) {
    u8 role;
    switch (position) {
    case 0:
        role = 0;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        role = 1;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        role = 2;
        break;
    case 10:
    case 11:
    case 12:
        role = 3;
        break;
    case 13:
        role = 0;
        break;
    default:
        role = 0;
        break;
    }
    return role;
}
