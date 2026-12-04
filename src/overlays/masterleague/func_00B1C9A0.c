/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"

void func_00B1C9A0(u8 slot) {
    SavedTeam *team = func_002260F0(slot);
    s32 pos, i;
    if (!team)
        return;
    for (pos = 0; pos < STARTING_ELEVEN; ++pos) {
        u8 current = team->starters[pos];
        u8 *status = func_00223C10(slot, current);
        if (status &&
            ((u8)current >= SAVED_SQUAD_SIZE || !((u32)func_00224D90(slot, current) & 0xffffU) ||
             (u32)((*status & 15) - 8) < 3)) {
            s32 best;
            u8 selected;
            u8 role;
            role = team->formationRoles[pos];
            best = -1;
            selected = 0xff;
            if (role < 41) {
                for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
                    u16 id = func_00224D90(slot, (u8)i);
                    u8 *status = func_00223C10(slot, (u8)i);
                    if (status && ((u32)id & 0xffffU)) {
                        s32 state = *status & 15;
                        if (state != 8 && state != 9 && state != 10 &&
                            outsideStartingLineup(slot, (u8)i) == 1) {
                            const SquadPlayerProfile *profile = masterLineupProfile(id);
                            if (profile) {
                                s32 score = func_0028F780(profile, role);
                                if (score > best) {
                                    best = score;
                                    selected = (u8)i;
                                }
                            }
                        }
                    }
                }
                team->starters[pos] = selected;
            }
        }
    }
}
