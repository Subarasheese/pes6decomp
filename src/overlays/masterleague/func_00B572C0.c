/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_day.h"
#include "pes6/competition_results.h"
#include "pes6/master_league_team_status.h"
extern s32 func_00B535B0(void);
extern u8 func_00B57400(u8 division, s32 day);
s32 func_00B572C0(s32 event) {
    s32 day;
    u8 team;
    s32 match;
    s32 i;
    u8 count;
    day = func_00B54300() & 255U;
    team = func_00225820() & 255U;
    match = (u8)func_00B57400((u8)func_00B535B0(), day);
    if (match == 255)
        return (s8)func_00B569A0(event);
    if (match < 2)
        return 0;
    if (func_00B52F80(day, 0, 0) == 0)
        return (s8)func_00B569A0(event);
    if (func_00B52C70(day, 0) == 0)
        return (s8)func_00B569A0(event);
    count = 0;
    for (i = 1; i <= 2; ++i) {
        s32 prev = match - i;
        if (prev >= 0 && (u8)func_00236870(D_003E77B4->fixtureData2974, team, (u8)prev) == 2)
            ++count;
    }
    return (s8)((u8)count >= 2);
}
