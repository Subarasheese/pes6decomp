/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_special_squads.h"

s32 func_0096E890(u16 player) {
    s32 id = (u16)player;
    if (id >= 0x1155 && id < 0x11f5)
        return 1;
    return 0;
}
