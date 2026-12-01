#ifndef PES6_LEAGUE_FIXTURE_SCHEDULE_H
#define PES6_LEAGUE_FIXTURE_SCHEDULE_H
#include "types.h"

enum { LEAGUE_SCHEDULE_STAGES = 20, LEAGUE_STAGE_GROUPS = 8 };
typedef struct {
    u8 day, reserved01, teams, daysPerCycle, rounds, pairs, scoreParts, cycles, series,
        flag09, reserved0A, entryCount;
} LeagueScheduleStage;
typedef struct {
    u8 reserved00[0x16f1], selectedStage;
    u8 reserved16F2[0x4616 - 0x16f2], stageGroups[LEAGUE_STAGE_GROUPS];
    u8 pairings[(0x4ab6 - 0x461e) / 2][2];
    LeagueScheduleStage stages[LEAGUE_SCHEDULE_STAGES];
} LeagueSchedule;
extern void *func_00229460(void);
extern s32 Pes6SaveData_IsUnavailable(void);
extern LeagueScheduleStage *Pes6SaveData_GetEntry7980(s32 index);
extern u8 func_00229010(u8 index);
extern u8 func_0022CB60(s32 team, s32 kind, u8 day);
extern s32 func_00234870(u8 day, u8 match, u8 side, u8 group);
extern u8 *func_00234C90(u8 team, u8 day, u8 part);
extern u8 func_00236680(u8 stage);
#endif
