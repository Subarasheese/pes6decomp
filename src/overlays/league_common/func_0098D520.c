/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_day.h"

void func_0098D520(u8 stage) {
    u8 ready = leagueDayReady(stage);
    u32 offset = stage * (s32)sizeof(LeagueScheduleStage);
    advanceLeagueDay(offset, ready);
}
