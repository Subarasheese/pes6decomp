/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_team_choice_setup.h"

extern void func_00B55800(s32 active, u8 category, u16 *entries, s32 limit);
void func_00B55440(s32 active) {
    u16 ids[616];
    s32 used, i;
    u8 category;
    MasterLeagueTeamChoices *choices;
    clearChoices();
    choices = masterLeagueTeamChoices();
    if (choices)
        choices->field20 = active;
    category = masterLeagueChoiceCategory();
    func_00B55800(active, category, ids, 1);
    used = 0;
    for (i = 0; i < 8; ++i) {
        u16 id = ids[i];
        if (id) {
            MasterLeagueTeamSlot *slot = masterLeagueTeamSlot((u8)used);
            if (slot)
                slot->teamId = id;
            ++used;
        }
    }
    if (!used) {
        choices = masterLeagueTeamChoices();
        if (choices)
            choices->field22 = 8;
    }
}
