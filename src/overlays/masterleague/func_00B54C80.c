/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_league_team_selection.h"
#include "pes6/master_team_choice_setup.h"
#include "pes6/master_league_team_status.h"
extern void func_00B54330(s32 mode);
static inline s32 catalogueDay(void) {
    u8 *p = func_00229DF0();
    if (p == 0)
        return 0;
    return p[3];
}
static inline s32 startingLevel(void) {
    LeagueSavedSettings *p = Pes6SaveData_GetHeaderBlock();
    if (p == 0)
        return 0;
    return p->level;
}
static inline u8 initialFlag(s32 id) {
    u32 index = (u32)id & 65535U;
    MasterLeagueTeamEntry *entry = masterCatalogueRecord(index, index);
    if (entry == 0)
        return 0;
    else
        return entry->initialFlag;
}
static inline void setInitialFlag(s32 id, u8 value) {
    MasterLeagueTeamFlag *flag = masterLeagueFlagForTeam(id);
    if (flag) {
        if ((u8)value == 0)
            flag->second = 0;
        else
            flag->second = 1;
    }
}
void func_00B54C80(void) {
    s32 i;
    clearChoices();
    if ((s32)catalogueDay() > 0)
        return;
    if ((s32)startingLevel() < 2) {
        for (i = 0; i < 616; ++i) {
            u8 value = initialFlag(i);
            setInitialFlag((u16)i, (u8)value);
        }
    }
    func_00B54330(0);
}
