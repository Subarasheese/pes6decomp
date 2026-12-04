/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"

void func_00B1C5F0(u8 slot) {
    SavedTeam *team = func_002260F0(slot);
    s32 pos, i;
    const u8 *p;
    if (!team)
        return;
    p = D_00B8C440[slot];
    for (pos = STARTING_ELEVEN; pos < 2 * STARTING_ELEVEN; ++pos, ++p) {
        u8 target = *p;
        if (target != 0xff) {
            u8 current = team->lineup[pos];
            if (current != target) {
                for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
                    if (pos != i && team->lineup[i] == target) {
                        team->lineup[pos] = team->lineup[i];
                        team->lineup[i] = current;
                        break;
                    }
                }
            }
        }
    }
}
