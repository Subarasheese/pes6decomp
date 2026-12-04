/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"

void func_00B1CC10(u8 slot) {
    SavedTeam *team;
    s32 i;
    u8 status;
    if (slot == func_00225820() && (team = func_002260F0(slot)) != 0) {
        status = 0;
        for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
            u16 id = func_00224D90(slot, team->lineup[i]);
            if (!id && (u8)status == 0)
                status = 1;
            if (id && (u8)status == 1)
                status = 2;
        }
        if ((u8)status != 2)
            return;
    }
    func_00B2F780(slot);
    func_00B1C9A0(slot);
    func_00B1C900(slot);
    func_00B1C6B0(slot);
    func_00B1C5F0(slot);
    func_00B1C340(slot);
    func_00B1C0D0(slot);
    func_00B1BEA0(slot);
    team = func_002260F0(slot);
    if (team) {
        for (i = 0; i < SAVED_SQUAD_SIZE; ++i)
            team->selectionOrder[i] = i;
    }
}
