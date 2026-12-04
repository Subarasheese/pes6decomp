/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma opt_pointer_analysis off
#include "pes6/match_period_message.h"
#include "pes6/match_report_jobs.h"

typedef struct {
    s32 team, count, current;
} ReportTeamList;

typedef struct {
    u8 reserved00[12];
    s32 active;
} ReportTeamEntry;

extern ReportTeamEntry D_003BD4B0[];
extern const char D_003E7290[];
extern s32 func_008FFAA0(void), func_003258F0(const TeamCompetition *, s32);
extern s32 func_00370D10(MatchJob *job);

s32 func_00370EE0(MatchJob *job)
{
    s32 side;
    s32 i;
    ReportTeamEntry *entry;
    ReportTeamList *state;
    TeamCompetition *round;
    round = job->payload[1];
    state = job->payload[0];
    state->count = 12;
    state->current = 0;
    state->team = func_008FFAA0();
    entry = D_003BD4B0;
    i = 0;
    if (state->count > 0) {
        do {
            entry->active = 0;
            ++i;
            ++entry;
        } while (i < state->count);
    }
    side = state->team != func_003258F0(round, 0);
    Pes6Job_GetManager()->side = side;
    Pes6Job_SetField4(job, func_00370D10, D_003E7290);
    return 1;
}
