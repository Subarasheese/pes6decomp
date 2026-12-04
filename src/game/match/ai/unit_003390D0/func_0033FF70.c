/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"
#include "pes6/match_period_competition.h"

extern u8 D_003E9F0C, D_003E9F08, D_003E9F48, D_003E9F50, D_003E9F44, D_003E9F40, D_003EA044;
extern char D_003E6028[];
extern s32 func_0030F080(s32 enabled);
extern u32 func_00333620(s32 key, u8 value);
extern s32 func_0033E1C0(MatchJob *job);
extern s32 func_0030F930(s32 *first, s32 *second, s32 half);
extern s32 func_00338600(s32 value), func_0024ECF0(s32 mode);
extern void func_00C6C980(u32 value);
extern s32 func_0036C4E0(void *sides, s32 kind, s32 active);
extern s32 func_00338770(u8 *job, u8 value), func_00338720(u8 *job, s32 delay);
extern void func_003226A0(TeamCompetition *round);
extern s16 func_0030DB60(u8 side);
extern s32 func_00339870(TeamCompetition *round, s32 side, const s16 *scores);
extern s32 func_00341910(s32 mode, s32 first, s32 last), func_0030DA50(void);
extern s32 func_0023A170(void), func_00342170(s32 mode), func_003119B0(u8 *slot, s32 side);

static inline void setReportHalf(s32 half) {
    s32 flags[5] = {15, 16, 17, 18, 19};
    func_00333620(flags[half], 1);
}

static inline s32 setupReportSide(SideMatchState *sides, TeamCompetition *round, u8 side) {
    return func_0036C4E0(sides, round->kind, round->sides[side].reportState >= 5);
}

s32 func_0033FF70(MatchJob *job) {
    u8 side, player;
    s16 goals[2];

    switch (func_0030F080(D_003E9F0C || D_003E9F08)) {
    case 1: {
        SideMatchState *sides;
        TeamCompetition *round;
        MatchListState *results;
        s32 half;
        MatchJob *child;

        sides = job->payload[3];
        round = job->payload[2];
        results = job->payload[5];
        half = (u8)Pes6MatchContext_GetHalf();
        setReportHalf(half);
        func_0031BBE0(30, job->payload[0], 4);
        func_003414D0(&side, 0, 255);
        Pes6Job_SetArg(job, 0, side);
        Pes6Job_Create(60, func_0033FEC0, job->priority, D_003E6028);
        child = Pes6Job_Create(0x80000026, func_0033F850, job->priority, D_003E6028);
        Pes6Job_CopyPayloadOut(child, job);
        func_00338990(child, job);
        switch (half) {
        case 0:
            func_0030F930(&results->score[0][0], &results->score[0][1], 0);
            break;
        case 1:
            func_0030F930(&results->score[1][0], &results->score[1][1], 1);
            break;
        }
        func_00338600(1);
        func_00C6C980(0);
        func_0024ECF0(1);
        D_003EA044 = 0;
        if (setupReportSide(sides, round, side))
            func_00338770((u8 *)job, 1);
        Pes6Job_SetField4(job, func_0033FBD0, D_003E6028);
        return 1;
    }
    case 2: {
        SideMatchState *sides = job->payload[3];
        TeamCompetition *round = job->payload[2];
        MatchJob *child;
        s32 i, slot;
        Pes6MatchPlayer *entry;
        goals[0] = func_0030DAF0(0);
        goals[1] = func_0030DAF0(1);
        D_003E9F48 = Pes6MatchContext_GetHalf();
        setReportHalf(D_003E9F48);
        func_003226A0(round);
        func_003414D0(&side, 0, 255);
        Pes6Job_SetArg(job, 0, side);
        Pes6Job_SetArg(job, 1, func_00339870(round, side, goals));
        func_00333620(20, 1);
        func_0031BBE0(30, job->payload[0], 4);
        if (func_00333600(19)) {
            if (func_0030DB60(0) > func_0030DB60(1)) {
                sides->currentResult[0] = 14;
                sides->currentResult[1] = 12;
            } else {
                sides->currentResult[1] = 14;
                sides->currentResult[0] = 12;
            }
        }
        Pes6Job_SetArg(job, 2, func_00333710(sides, side));
        child = Pes6Job_Create(0x80000027, func_0033E1C0, job->priority, D_003E6028);
        Pes6Job_CopyPayloadOut(child, job);
        func_00338990(child, job);
        if (func_00341910(1, 5, 10) && func_0030DA50())
            func_00338720((u8 *)child, 10);
        func_00338600(1);
        Pes6Job_Create(60, func_0033FEC0, job->priority, D_003E6028);
        if (Pes6Job_GetArg(job, 1) == 1) {
            Pes6Job_GetManager()->currentSide = side;
            Pes6Job_GetManager()->previousSide = side;
            if ((u8)func_0023A170() > 0) {
                D_003E9F50 = 1;
                func_00342170(1);
            }
        } else {
            D_003E9F50 = 0;
        }
        func_003119B0(&player, side);
        slot = Pes6MatchPlayer_Index(player);
        entry = &Pes6MatchPlayers[slot];
        D_003E9F44 = 0;
        D_003E9F40 = 0;
        for (i = 0; i < 11; ++i, ++entry) {
            switch (Pes6MatchSquads[entry->team].setupPlayers[entry->slot].state) {
            case 0:
            case 1:
                ++D_003E9F44;
                break;
            case 2:
                break;
            case 3:
            case 4:
            case 5:
                ++D_003E9F40;
                break;
            }
        }
        func_00C6C980(0);
        func_0024ECF0(1);
        D_003EA044 = 0;
        setupReportSide(sides, round, side);
        Pes6Job_SetField4(job, func_0033FBD0, D_003E6028);
        break;
    }
    }
    return 0;
}
