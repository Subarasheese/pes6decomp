/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_edit_record.h"
#include "pes6/league_player_rankings.h"
#include "pes6/player_record_lookup.h"
extern s32 Pes6SaveData_IsUnavailable(void);
static inline LeagueEditRecord *editRecord(u8 slot) {
    LeagueRankingSave *save = func_0022F190();
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!save)
        return 0;
    if ((u8)slot >= LEAGUE_EDIT_SLOTS)
        return 0;
    return (LeagueEditRecord *)((u8 *)save + (u8)slot * sizeof(LeagueEditRecord) + 0x8a310);
}

LeagueEditRecord *func_00229750(u16 player) {
    u8 slot = func_00229600(player);
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    return editRecord(slot);
}
