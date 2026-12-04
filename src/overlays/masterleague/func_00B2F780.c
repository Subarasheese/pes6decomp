/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"
#include "pes6/league_formation_snapshot.h"

void func_00B2F780(u8 slot) {
    LeagueFormationSnapshot formation;
    u8 fallback = 0;
    SavedTeam *team = func_002260F0(slot);
    s32 pos, i;
    func_00225680(slot);
    if (team && ((u32)slot & 0xffU) != ((u32)func_00225820() & 0xffU)) {
        func_0095C320(slot, &formation);
        for (pos = 0; pos < STARTING_ELEVEN; ++pos)
            team->starters[pos] = 0xff;
        for (pos = STARTING_ELEVEN - 1; pos >= 0; --pos) {
            s32 best;
            u8 role, selected;
            best = 0;
            role = team->formationRoles[pos];
            selected = 0xff;
            if (role < 41) {
                for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
                    u16 id = func_00224D90(slot, (u8)i);
                    if (id) {
                        u8 *status = func_00223C10(slot, (u8)i);
                        if (status) {
                            s32 v = *status & 15;
                            if (v != 8 && v != 9 && v != 10 && func_00B1CBB0(slot, (u8)i) == 1) {
                                const SquadPlayerProfile *params = masterLineupProfile(id);
                                if (params) {
                                    s32 score = func_0028F780(params, role);
                                    if (score > best) {
                                        best = score;
                                        selected = (u8)i;
                                    }
                                }
                            }
                        }
                    }
                }
                team->starters[pos] = selected;
            } else
                fallback = 1;
        }
        if (fallback) {
            for (i = 0; i < STARTING_ELEVEN; ++i)
                team->starters[i] = team->lineup[team->selectionOrder[i]];
        }
    }
}
