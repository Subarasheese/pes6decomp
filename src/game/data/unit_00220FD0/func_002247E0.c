/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
void func_002247E0(u8 team, u8 slot, u8 number) {
    SavedTeam *club = func_002260F0(team);
    if (Pes6SaveData_IsUnavailable() == 1)
        return;
    if (!club)
        return;
    if (slot >= SAVED_SQUAD_SIZE)
        return;
    club->players[slot].shirtNumber = number;
}
