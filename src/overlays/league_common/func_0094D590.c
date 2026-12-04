/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"

void func_0094D590(u8 team) {
    u8 i;
    if (team == 255)
        return;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i)
        if (func_00224D90(team, i) & 65535U)
            func_0094D3F0(team, i);
}
