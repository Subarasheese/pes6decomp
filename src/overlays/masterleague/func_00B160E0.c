/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_seed_draw.h"
#include "pes6/league_fixture_schedule.h"
extern u8 func_00238330(u8 team);
u8 func_00B160E0(u8 team) {
    LeagueSchedule *schedule = func_00229460();
    LeagueSeedDraw *draw = func_002293F0();
    u8 group, first;
    u32 i;
    if (!schedule)
        return 255;
    if (!draw)
        return 255;
    if ((u8)team == 255)
        return 255;
    group = func_00238330(team);
    first = func_00236680(group);
    for (i = 0; i < schedule->stages[(u8)group].teams; ++i) {
        if ((u8)team == draw->teams[draw->offsets[(u8)first + i]])
            return (u8)(i + 1);
    }
    return 255;
}
