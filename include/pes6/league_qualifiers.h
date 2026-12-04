#ifndef PES6_LEAGUE_QUALIFIERS_H
#define PES6_LEAGUE_QUALIFIERS_H

#include "pes6/league_fixture_schedule.h"
#include "pes6/league_fixture_selection.h"
#include "pes6/competition_match_flags.h"

extern LeagueSchedule *D_003E77B4;
extern s32 func_00236DC0(void), func_00230410(void), func_00230380(void);
extern s32 func_00228F20(u8 team);
extern void func_002332F0(void);
extern u8 D_00591C09[];
extern void func_0098C510(void), func_0098C5E0(void);
static inline s32 leagueSlotQualifies(s32 slot) {
    return (s32)(func_00228F20(D_003E77B4->stageSlots[slot]) & 255U) > 0;
}

#ifdef LEAGUE_SELECT_FIRST_QUALIFIED_STAGE
void LEAGUE_SELECT_FIRST_QUALIFIED_STAGE(void)
#else
static inline void selectFirstQualifiedStage(void)
#endif
{
    LeagueSchedule *schedule = func_00229460();
    s32 i;
#ifdef LEAGUE_SELECT_FIRST_QUALIFIED_STAGE
    if (!schedule)
        return;
#else
    if (schedule)
#endif
    {
        D_003E7B0C->stage = 0;
        for (i = 0; i < schedule->teamCount; ++i) {
            if ((s32)(func_00228F20((u8)i) & 255U) > 0) {
                D_003E7B0C->stage = func_00234E00((u8)i);
                break;
            }
        }
    }
}

#endif
