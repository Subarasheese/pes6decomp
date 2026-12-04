/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_event_rankings.h"
#include "pes6/league_player_status.h"
#include "pes6/master_calendar_division.h"
#include "pes6/master_league_team_status.h"
extern s32 D_003EAEAC, func_00B534D0(s32);
extern void func_00B52DD0(s32 day, s32 update, s32 *, s32 *, s32 *, s32 *);
extern u16 func_00B53600(s16 event, u8 team, u8 *position, s32 mode);
s32 func_00B58370(u32 event, u32 category, u32 limit) {
    s32 i;
    u8 slot;
    s32 group, depth, day, option;
    u16 player;
    s32 first, second, active, other;
    day = func_00B54300() & 255U;
    if ((u16)event >= 616)
        return 0;
    option = category & 255U;
    if (option >= 5)
        return 0;
    depth = limit & 255U;
    if (depth <= 0)
        return 0;
    if (depth > 10)
        return 0;
    player = func_00B53600((s16)event, func_00225820() & 255U, &slot, 0);
    if (!player)
        return 0;
    if (option == 4)
        return 0;
    group = func_00230100((u16)func_00B534D0(category));
    if (option == 3) {
        func_00B52DD0(day, 0, &first, &second, &active, &other);
        if (active == 0)
            return 0;
        if (first == 1)
            return 0;
    } else if (!func_00B52C70(day, category))
        return 0;
    if (D_003EAEAC == 0) {
        func_00B58610();
        D_003EAEAC = 1;
    }
    for (; depth > 0; --depth) {
        MasterEventRankRow *goals, *assists;
        if (depth < 2) {
            goals = &D_00B8F570[group];
            assists = &D_00B8F470[group];
        } else if (option == 0) {
            goals = &D_00B8F230[depth - 2];
            assists = &D_00B8EFF0[depth - 2];
        } else
            break;
        {
            s32 count = goals->row.count;
            if (count && count != 255) {
                for (i = 0; i < count; ++i) {
                    u16 id = goals->row.players[i];
                    if (id && (player & 65535U) == (id & 65535U))
                        return 1;
                }
            }
        }
        {
            s32 count = assists->row.count;
            if (count && count != 255) {
                for (i = 0; i < count; ++i) {
                    u16 id = assists->row.players[i];
                    if (id && (player & 65535U) == (id & 65535U))
                        return 1;
                }
            }
        }
    }
    return 0;
}
