/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(8)
#include "pes6/master_league_team_selection.h"
static inline u16 choiceId(u8 slot) {
    MasterLeagueTeamSlot *entry = masterLeagueTeamSlot(slot);
    if (entry == 0)
        return 0;
    else
        return entry->teamId;
}
static inline u8 choiceGroup(s32 id) {
    u32 index = (u32)id & 65535U;
    MasterLeagueTeamEntry *entry = masterCatalogueRecord(index, index);
    if (entry == 0)
        return 0;
    else
        return entry->field1B;
}
static inline void markChoice(u8 slot) {
    MasterLeagueTeamSlot *entry = masterLeagueTeamSlot(slot);
    if (entry)
        entry->field02 = 1;
}
u16 func_00B551F0(u8 selected) {
    u16 id = choiceId(selected);
    u8 group = choiceGroup(id);
    u8 i;
    markChoice(selected);
    for (i = 0; i < 8; ++i) {
        u16 other = choiceId(i);
        if ((other & 65535U) != 0 && (u8)group == (u8)choiceGroup(other))
            markChoice(i);
    }
    return id;
}
