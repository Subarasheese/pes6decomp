#ifndef PES6_LEAGUE_FIXTURE_DAY_H
#define PES6_LEAGUE_FIXTURE_DAY_H

#include "pes6/league_fixture_schedule.h"
extern LeagueSchedule *D_003E77B4;
extern s32 func_00226710(void), func_00236BA0(u8 stage, u8 day);
extern void func_0098D1E0(void);
static inline void advanceDayFields(const u8 *rounds, u8 *day, u8 ready) {
    if (*rounds > *day && (ready & 255U) == 1)
        ++*day;
}
static inline u8 leagueDayReady(u8 stage) {
    if ((u8)func_00226710() == 6)
        return 1;
    return (u8)func_00236BA0(stage, D_003E77B4->stages[stage].day);
}
static inline void advanceLeagueDay(u32 offset, u8 ready) {
    u32 address = (u32)D_003E77B4;
    offset += address;
    advanceDayFields(&((LeagueSchedule *)offset)->stages[0].rounds,
                     &((LeagueSchedule *)offset)->stages[0].day, ready);
}
#ifdef LEAGUE_COMPLETE_FIXTURE_DAY
void LEAGUE_COMPLETE_FIXTURE_DAY(void)
#else
static inline void completeLeagueFixtureDay(void)
#endif
{
    u8 stage = D_003E77B4->selectedStage;
    u32 offset = stage * (s32)sizeof(LeagueScheduleStage);
    if (D_003E77B4->stages[stage].day < D_003E77B4->stages[stage].rounds &&
        func_00236BA0(stage, D_003E77B4->stages[stage].day) == 1) {
        u8 ready = leagueDayReady(stage);
        advanceLeagueDay(offset, ready);
        func_0098D1E0();
    }
}

#endif
