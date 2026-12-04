/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(8)
#include "pes6/master_league_team_selection.h"
#include "pes6/master_league_team_status.h"
static inline u8 entryKind(s32 id) {
    u32 index = (u32)id & 65535U;
    MasterLeagueTeamEntry *entry = masterCatalogueRecord(index, (u16)id);
    if (entry == 0)
        return 0;
    else
        return entry->field12;
}
static inline u16 entrySubject(s32 input) {
    MasterLeagueFlagSave *save;
    u16 value;
    s32 index = (u32)input & 65535U;
    if (index >= 616)
        value = 0;
    else {
        save = Pes6SaveData_GetBlockE970();
        if (!save)
            value = 0;
        else if (index < 606)
            value = save->layout.primaryIds[(u16)input];
        else
            value = save->layout.extraIds[index - 606];
    }
    return value;
}
typedef struct {
    u16 first, last;
} MasterCategoryRange;
extern MasterCategoryRange D_00B85860[49];
s32 func_00B540F0(s32 input, s32 subject) {
    s32 kind = input & 255U;
    s32 player;
    s32 i, last;
    u16 firstId, lastId;
    if ((u8)kind >= 49)
        return 0;
    player = (u16)subject;
    if (player == 0)
        return 0;
    firstId = D_00B85860[kind].first;
    lastId = D_00B85860[kind].last;
    if (firstId >= 616)
        firstId = 615;
    if (lastId >= 616)
        lastId = 615;
    last = lastId;
    if (last < firstId)
        return 0;
    for (i = firstId; i <= last; ++i) {
        u16 id = entrySubject(i);
        if (id != 0 && kind == entryKind(i) && id == player)
            return 1;
    }
    return 0;
}
