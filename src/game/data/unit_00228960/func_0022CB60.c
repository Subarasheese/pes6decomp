/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_modes.h"
#include "pes6/league_fixture_schedule.h"

extern s32 func_00228E80(s32 kind, s32 team);
extern s32 func_00234870(u8 day, u8 match, u8 side, u8 group);

u8 func_0022CB60(s32 team, s32 kind, u8 day) {
    LeagueSchedule *league;
    LeagueScheduleStage *stage;
    u8 count, i, group;
    league = func_00229460();
    if (!league)
        return 0xff;
    if (knockoutKind(kind) != 0)
        return 0xff;
    group = func_00228E80(kind, team);
    stage = (LeagueScheduleStage *)(group * sizeof(*stage) + (u8 *)league->stages);
    count = stage->pairs;
    if ((u8)day >= stage->rounds)
        return 0xff;
    for (i = 0; i < count; ++i) {
        u8 home = (u8)func_00234870(day, i, 0, group);
        u8 away = (u8)func_00234870(day, i, 1, group);
        if ((u8)team == func_00229010(home))
            return 0;
        if ((u8)team == func_00229010(away))
            return 1;
    }
    return 0xff;
}
