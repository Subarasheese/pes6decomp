/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/match_period_competition.h"
#include "pes6/match_report_rank.h"

extern s32 func_00339B40(struct Pes6BitSet *bits, MatchJob *job);
extern s32 func_0033A200(struct Pes6BitSet *bits, MatchJob *job);
extern u8 D_003E9F50;

static inline s32 topCupRank(TeamCompetition *round, s32 cup, s32 side) {
    if (cup != 32 && cup != 35)
        return 0;
    if (round->mode == 6 &&
        func_00325730((RankState *)round, func_003258F0(round, (u8)side))->rank < 3)
        return 1;
    return 0;
}

static inline s32 selectedCupFinal(TeamCompetition *round, s32 mode, u8 side, s32 selected) {
    if (selected && (mode == 2 || round->team[side] == 10) && round->mode == 6)
        return 1;
    return 0;
}

s32 func_0033DB00(MatchJob *job) {
    u32 words[3] __attribute__((aligned(16)));
    struct Pes6BitSet set;
    struct Pes6BitSet *bits;
    TeamCompetition *round;
    s32 side, mode, cup;
    if (D_003E9F50)
        return 0;
    bits = &set;
    D_003E9F50 = 0;
    Pes6BitSet_Initialize(bits, 80, words);
    side = (u8)Pes6Job_GetArg(job, 0);
    func_00313A20(bits, side, (u8)func_0030E5B0());
    if (!func_00333600(22)) {
        round = job->payload[2];
        mode = Pes6Job_GetArg(job, 1);
        side = (u8)Pes6Job_GetArg(job, 0);
        cup = round->competition;
        Pes6BitSet_Write(bits, 1, topCupRank(round, cup, side));
        Pes6BitSet_Write(bits, 2, selectedCupFinal(round, mode, (u8)side, func_00325DE0(round)));
        Pes6BitSet_Write(bits, 3, selectedCupFinal(round, mode, (u8)side, func_00325D10(round)));
        func_0033A200(bits, job);
        func_00339B40(bits, job);
    }
    Pes6Job_SendMessage(0xaf, bits, 1);
    Pes6Job_SetDone(job);
    return 1;
}
