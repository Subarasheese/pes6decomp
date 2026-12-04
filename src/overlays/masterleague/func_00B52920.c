/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/master_league_team_selection.h"
#include "pes6/master_league_team_status.h"
typedef struct {
    u16 first, second;
    u8 op, reserved;
} MasterEventDependency;
/* The retail list tests one dependency row. */
extern MasterEventDependency D_00B8EFE0[];
static inline u8 entryActive(s32 input, u8 option) {
    u32 index = (u32)input & 65535U;
    MasterLeagueTeamEntry *entry;
    if (option >= 3)
        return 0;
    entry = masterCatalogueRecord(index, index);
    if (entry == 0)
        return 0;
    else
        return entry->active[option];
}
static inline u8 entryCategory(s32 input, u8 option) {
    u32 index = (u32)input & 65535U;
    MasterLeagueTeamEntry *entry;
    if (option >= 5)
        return 0;
    entry = masterCatalogueRecord(index, (u16)input);
    if (entry == 0)
        return 0;
    else
        return entry->category[option];
}
static inline u8 firstEntryFlag(s32 id) {
    MasterLeagueTeamFlag *flag = masterLeagueFlagForTeam(id);
    if (flag == 0)
        return 0;
    else
        return flag->first;
}
static inline s8 combineEventFlags(u8 op, s8 accumulator, s8 dependency) {
    if (op == 0)
        accumulator = accumulator && dependency;
    else if (op == 1)
        accumulator = accumulator || dependency;
    return accumulator;
}
u8 func_00B52920(u8 active, u8 category, u16 id, u8 value) {
    s32 i;
    MasterEventDependency *row;
    for (i = 0, row = D_00B8EFE0; i == 0; ++i, ++row) {
        s32 first = row->first, other;
        if (!first)
            continue;
        other = row->second;
        if ((other & 65535U) == 0 || id != first)
            continue;
        if ((active == 3 || ((entryActive(other, active) & 255U) != 0)) &&
            (category == 5 || ((entryCategory(other, category) & 255U) != 0))) {
            u8 flag = firstEntryFlag(other);
            value = combineEventFlags(row->op, (s8)value, (s8)flag);
        }
    }
    return value;
}
