/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"

void func_0094E440(void) {
    s32 team, index;
    for (team = 0; team < SAVED_TEAM_COUNT; ++team) {
        for (index = 0; index < SAVED_SQUAD_SIZE; ++index) {
            func_0094E0F0((u8)team, (u8)index);
        }
    }
}
