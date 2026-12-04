/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"

void func_00B1C0D0(u8 slot) {
    SavedTeam *team = func_002260F0(slot);
    s32 j, pass, index;
    u8 first;
    if (!team)
        return;
    index = 0;
    first = STARTING_ELEVEN;
    for (; index < STARTING_ELEVEN; ++index) {
        if (D_00B8C440[slot][index] == 0xff)
            break;
        ++first;
    }
    for (pass = (u8)first; pass < SAVED_SQUAD_SIZE; ++pass) {
        for (index = (u8)first; index < SAVED_SQUAD_SIZE; ++index) {
            if (!((u32)func_00224D90(slot, team->lineup[index]) & 0xffffU)) {
                for (j = index; j < SAVED_SQUAD_SIZE - 1; ++j) {
                    u8 previous = team->lineup[j];
                    team->lineup[j] = team->lineup[j + 1];
                    team->lineup[j + 1] = previous;
                }
            }
        }
    }
}
