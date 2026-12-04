/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"

void func_0094DBE0(void) {
    s32 team, index;
    for (team = 0; team < SAVED_TEAM_COUNT; ++team) {
        for (index = 0; index < SAVED_SQUAD_SIZE; ++index) {
            if (func_00224D90((u8)team, (u8)index) & 65535U) {
                LeagueRosterAttributes *attributes =
                    (LeagueRosterAttributes *)func_00224520((u8)team, (u8)index);
                if (attributes && !attributes->condition)
                    func_0094D930((u8)team, (u8)index);
            }
        }
    }
}
