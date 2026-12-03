/* compiler: mwcc-3.0.1b198 */
#include "pes6/competition_modes.h"
#include "pes6/league_fixture_schedule.h"

extern s32 Pes6Settings_Get_B04_b2_w1(void);

s32 func_00230380(void) {
    LeagueSchedule *league = func_00229460();
    if (competitionDataUnavailable() == 1)
        return 0;
    if (D_00591C09[0] != 1)
        return 0;
    if (Pes6Settings_Get_B04_b2_w1() == 1 && league->stages[0].controlledTeams == 1)
        return 1;
    return 0;
}
