#ifndef PES6_LEAGUE_FIXTURE_SCHEDULE_H
#define PES6_LEAGUE_FIXTURE_SCHEDULE_H
#include "pes6/league_standing.h"

enum {
    LEAGUE_SCHEDULE_STAGES = 20,
    LEAGUE_STAGE_GROUPS = 8,
    LEAGUE_FIXTURE_ENTRIES = 0x940,
    LEAGUE_PAIRINGS = 588
};
typedef struct {
    u8 day, reserved01, teams, daysPerCycle, rounds, pairs, scoreParts, cycles, series,
        controlledTeams, controlledAppearances, entryCount;
} LeagueScheduleStage;
typedef struct {
    u8 teamSlots[LEAGUE_TEAM_COUNT], stageSlots[LEAGUE_TEAM_COUNT];
    u8 fixtureDataE2[0x1280], reserved1362, stageCount, teamCount, reserved1365[3];
    u32 playedDays[(0x16f0 - 0x1368) / sizeof(u32)];
    u8 reserved16F0, selectedStage, currentTeams[2];
    u8 scores[LEAGUE_FIXTURE_ENTRIES], reserved2034[0x2974 - 0x2034];
    u8 fixtureData2974[LEAGUE_FIXTURE_ENTRIES], fixtureData32B4[0x3cd6 - 0x32b4];
    u8 results[LEAGUE_FIXTURE_ENTRIES];
    u8 stageGroups[LEAGUE_STAGE_GROUPS];
    u8 pairings[LEAGUE_PAIRINGS][2];
    LeagueScheduleStage stages[LEAGUE_SCHEDULE_STAGES];
    LeagueStanding standings[LEAGUE_TEAM_COUNT];
    u8 summary50F2[100];
} LeagueSchedule;
extern void *func_00229460(void);
extern s32 Pes6SaveData_IsUnavailable(void);
extern LeagueScheduleStage *Pes6SaveData_GetEntry7980(s32 index);
extern u8 func_00229010(u8 index);
extern u8 func_0022CB60(s32 team, s32 kind, u8 day);
extern void func_002343F0(u8 team, u8 day, u8 played);
extern u8 func_00234580(u8 day, u8 team);
extern s32 func_00234870(u8 day, u8 match, u8 side, u8 group);
extern u8 *func_00234C90(u8 team, u8 day, u8 part);
extern u8 func_00234E00(u8 team);
extern u8 func_00236680(u8 stage);

static inline u8 leagueLastStageDay(LeagueSchedule *active) {
    u8 stage = active->selectedStage;
    LeagueSchedule *schedule = func_00229460();
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!schedule)
        return 0;
    return schedule->stages[stage].daysPerCycle * schedule->stages[stage].series - 1;
}

#endif
