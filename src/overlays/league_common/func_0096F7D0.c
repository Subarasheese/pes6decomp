/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_index.h"

s32 func_0096F7D0(u16 player) {
    if (player >= 0x8000 && player < 0x80b8)
        return 1;
    return 0;
}
