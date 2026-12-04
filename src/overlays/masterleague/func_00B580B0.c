/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_event_rankings.h"
#include "pes6/master_league_team_selection.h"
#include "pes6/master_league_team_status.h"
#include "pes6/league_transfer_save.h"
extern void func_00AFE880(void);
extern u16 func_00B53600(s16 event, u8 team, u8 *position, s32 mode);
extern s32 D_003EAEB0;
s32 func_00B580B0(u32 event, u32 category, u32 limit) {
    u8 slot, i;
    MasterRankingTables *save;
    MasterSeasonStat(*positions)[5];
    u16 player;
    s32 kind;
    func_00B54300();
    if ((u16)event >= 616)
        return 0;
    kind = category & 255U;
    if (kind >= 2)
        return 0;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0;
    positions = func_00AFEB70();
    if (!positions)
        return 0;
    player = func_00B53600((s16)event, func_00225820() & 255U, &slot, 0);
    if (!player)
        return 0;
    if (D_003EAEB0 == 0) {
        func_00AFE880();
        D_003EAEB0 = 1;
    }
    if (kind == 0) {
        if (func_00B58260(player, save->records.leaders[0], SEASON_LEADERS, limit) == 1)
            return 1;
        if (func_00B58260(player, save->records.leaders[1], SEASON_LEADERS, limit) == 1)
            return 1;
    } else if (kind == 1) {
        for (i = 0; i < 4; ++i)
            if ((u16)player == positions[i][0].player)
                return 1;
    }
    return 0;
}
