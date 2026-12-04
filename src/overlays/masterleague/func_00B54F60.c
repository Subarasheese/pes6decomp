/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_team_choice_setup.h"
#include "pes6/master_league_team_selection.h"
#include "pes6/master_league_team_status.h"
static inline u16 choiceId(u8 slot) {
    MasterLeagueTeamSlot *entry = masterLeagueTeamSlot(slot);
    if (entry == 0)
        return 0;
    else
        return entry->teamId;
}
static inline void unsetEntry(s32 id) {
    MasterLeagueTeamFlag *flag = masterLeagueFlagForTeam(id);
    if (flag)
        flag->third = 0;
}
extern s32 func_00B55EE0(u16 *entries, s32 id, u16 *matched);
extern void func_00B55800(s32 active, u8 category, u16 *entries, s32 limit);
void func_00B54F60(s32 active) {
    u16 ids[616], matched;
    u8 i;
    for (i = 0; i < 8; ++i) {
        s32 id = (u16)choiceId(i);
        if (id) {
            unsetEntry(id);
            func_00B55800(active, masterLeagueChoiceCategory(), ids, 0);
            for (;;) {
                if (func_00B55EE0(ids, id, &matched) == 0)
                    break;
                unsetEntry(ids[matched]);
                ids[matched] = 0;
            }
        }
    }
}
