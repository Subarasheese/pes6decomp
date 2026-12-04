/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
#include "pes6/league_player_fitness.h"
#include "pes6/master_league_team_status.h"
#include "pes6/master_event_competition.h"
extern s32 func_00B534D0(s32 option);
extern u16 func_00B53600(s16 event, u8 team, u8 *slot, s32 mode);
s32 func_00B58AE0(u32 event, u32 request, u32 category) {
    s32 result;
    u16 player;
    u8 team, division;
    s32 unavailable, stage, absent, recovering;
    u8 status;
    s32 i;
    u8 slot;
    s32 day, mode;
    day = func_00B54300() & 255U;
    if ((u16)event >= 616)
        return 0;
    if ((u8)category >= 5)
        return 0;
    mode = request & 255U;
    if (mode >= 4)
        return 0;
    team = func_00225820() & 255U;
    division = func_00B534D0(category) & 255U;
    player = func_00B53600((s16)event, team, &slot, 1);
    if (!player)
        return 0;
    unavailable = 0;
    stage = 0;
    absent = 0;
    recovering = 0;
    status = 0;
    if ((u32)mode < 2)
        status = func_0094B400(player, team) & 255U;
    if (mode == 1 && (u8)status == 1)
        recovering = 1;
    if ((u32)mode < 2) {
        if ((u8)status == 2)
            unavailable = 1;
        for (i = 0; i <= 3; i = (u8)(i + 1)) {
            if (func_00B53320(day, i) == 1 && func_00B52F80(day, i, 1) == 1 &&
                func_00B52C70(day, i) == 1) {
                absent = func_00AFDD10(player, team);
                break;
            }
        }
    }
    if ((u32)(mode - 2) < 2) {
        if (func_00B53320(day, category) == 1 && func_00B52F80(day, category, 1) == 1 &&
            func_00B52C70(day, category) == 1) {
            if (func_0094AED0((u8)division, player, team, 2) & 255U)
                stage = 1;
        } else if (func_00B52F80(day, category, 1) == 1 && func_00B52C70(day, category) == 1)
            return (s8)func_00B569A0(event);
    }
    if (mode == 0) {
        if (unavailable == 1 || absent == 1)
            return 1;
        return 0;
    }
    if (mode == 1) {
        if (unavailable == 0 && recovering == 0 && absent == 0)
            return 1;
        return 0;
    }
    if (mode == 2) {
        result = stage == 1;
    } else {
        if (mode == 3)
            return stage == 0;
        return 0;
    }
    return result;
}
