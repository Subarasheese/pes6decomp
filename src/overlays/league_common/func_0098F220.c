/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"
extern u8 *func_009614F0(void);
extern void func_0094BA80(void);
extern void *func_001C48E8(void *dest, s32 value, u32 size);
extern u8 D_005927C8[];
void func_0098F220(void) {
    LeagueSchedule *schedule = func_00229460();
    u8 *competition = func_009614F0();
    s32 i;
    if (schedule == 0)
        return;
    if (competition == 0)
        return;
    D_005927C8[0] = 0;
    func_0094BA80();
    for (i = 0; i < 0x1280; ++i)
        schedule->fixtureDataE2[i] = 0;
    for (i = 0; i < LEAGUE_SCHEDULE_STAGES; ++i) {
        schedule->stages[i].day = 0;
        schedule->stages[i].reserved01 = 0;
        schedule->stages[i].controlledAppearances = 0;
    }
    for (i = 0; i < 2 * LEAGUE_TEAM_COUNT; ++i)
        schedule->playedDays[i] = 0;
    schedule->selectedStage = 0;
    schedule->currentTeams[0] = 0xff;
    schedule->currentTeams[1] = 0xff;
    for (i = 0; i < LEAGUE_TEAM_COUNT; ++i) {
        schedule->standings[i].value08 = 0;
        schedule->standings[i].value09 = 0;
    }
    for (i = 0; i < LEAGUE_PAIRINGS; ++i) {
        schedule->pairings[i][0] = 0xff;
        schedule->pairings[i][1] = 0xff;
    }
    func_001C48E8(schedule->summary50F2, 0, sizeof(schedule->summary50F2));
    for (i = 0; i < LEAGUE_FIXTURE_ENTRIES; ++i) {
        schedule->scores[i] = 0;
        schedule->results[i] = 0;
        schedule->fixtureData2974[i] = 0;
    }
}
