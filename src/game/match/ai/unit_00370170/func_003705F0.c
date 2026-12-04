/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_message.h"

typedef struct {
    u8 reserved00[12];
    s32 phase, mode;
} CompetitionPhase;

extern s32 func_0023A3E0(void);

s32 func_003705F0(MatchJob *job) {
    u32 words[2];
    struct Pes6BitSet set;
    TeamCompetition *round;
    CompetitionPhase *state;
    s32 competition, handled;

    Pes6BitSet_Initialize(&set, 35, words);
    round = job->payload[1];
    competition = round->competition;
    state = job->payload[0];
    if (competition != 26 && competition != 24 && competition != 22 && competition != 20 &&
        competition != 18 && competition != 15 && competition != 11 && competition != 13 &&
        competition != 10 && competition != 9 && competition != 28) {
        handled = 0;
    } else {
        func_0023A3E0();
        state->phase = 3;
        state->mode = 2;
        handled = 1;
    }
    if (handled) {
        Pes6Job_SetDone(job);
        return 0;
    }
    Pes6Job_SetDone(job);
    return 1;
}
