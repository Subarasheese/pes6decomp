/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"

void func_0094CAE0(u8 team) {
    if (team != 255) {
        s32 i;
        for (i = 0; i < SAVED_SQUAD_SIZE; ++i)
            func_0094C880(team, (u8)i);
    }
}
