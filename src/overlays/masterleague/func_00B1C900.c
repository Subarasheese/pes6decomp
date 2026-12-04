/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"

void func_00B1C900(u8 slot) {
    SavedTeam *team = func_002260F0(slot);
    s32 pos, i;
    if (!team)
        return;
    for (pos = 0; pos < STARTING_ELEVEN; ++pos) {
        if (team->starters[pos] != team->lineup[pos]) {
            for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
                if (pos != i && team->starters[pos] == team->lineup[i]) {
                    u8 original = team->lineup[pos];
                    team->lineup[pos] = team->lineup[i];
                    team->lineup[i] = original;
                    break;
                }
            }
        }
    }
}
