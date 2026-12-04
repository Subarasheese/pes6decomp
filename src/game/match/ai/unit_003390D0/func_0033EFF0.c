/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_competition.h"
#include "pes6/match_score_report.h"

extern s32 func_003197C0(u8 *pos, s32 side);
extern s16 func_00310340(s16 *value, s32 side);

static inline s32 scoreMargin(s32 home, s32 away) {
    s32 delta = home - away;
    return delta > 0 ? delta : -delta;
}

s32 func_0033EFF0(struct Pes6BitSet *bits, MatchJob *job, s32 side) {
    s16 totals[2], latest[2];
    s32 goals[2], score[2];
    SideMatchState *sides = job->payload[3];
    TeamCompetition *round = job->payload[2];
    ConditionPossession *pos = job->payload[1];
    MatchReportRoster *roster = job->payload[0];
    u8 team = side;
    s32 state = func_00333710(sides, team);
    s32 other, minute, hasBall, home, away, value, opposingState;

    Pes6BitSet_Write(bits, 0xf, func_00333600(15));
    func_0033EDD0(bits, sides, pos, round, state, side);
    func_00310340(&totals[0], 0);
    func_00310340(&totals[1], 1);
    other = team ^ 1;
    Pes6BitSet_Write(bits, 0x44, func_003336F0(sides));
    Pes6BitSet_Write(bits, 0x45, roster->squadFlags[(u8)other]);
    Pes6BitSet_Write(bits, 0x46, roster->sideFlags[(u8)side]);
    {
        s32 onlyOther = 0;
        if (!totals[(u8)side] && totals[(u8)other])
            onlyOther = 1;
        Pes6BitSet_Write(bits, 0x4b, onlyOther);
    }
    Pes6BitSet_Write(bits, 0x4c, totals[(u8)other] == 0 && totals[(u8)side]);
    Pes6BitSet_Write(bits, 0x4f, totals[0] + totals[1] >= 11);

    minute = func_003197C0((u8 *)pos, pos->side);
    goals[0] = func_0030DAF0(0);
    goals[1] = func_0030DAF0(1);
    hasBall = pos->side == team;
    Pes6BitSet_Write(bits, 0x57, goals[0] + goals[1] == 1);
    Pes6BitSet_Write(bits, 0x58, minute == 45 && !hasBall);
    Pes6BitSet_Write(bits, 0x59, minute >= 35 && func_00325FC0(round, pos->side));
    Pes6BitSet_Write(bits, 0x5c, round->sideState[pos->side] == 1 && hasBall);
    Pes6BitSet_Write(bits, 0x5f,
                     !func_00326040(round, team) || (func_00326040(round, team) && state < 13));
    value = goals[(u8)side];
    Pes6BitSet_Write(bits, 0x69, value == 1);
    Pes6BitSet_Write(bits, 0x6c, value == 0);
    Pes6BitSet_Write(bits, 0xf3, minute >= 35 && minute < 42);
    Pes6BitSet_Write(bits, 0xfc, minute >= 42 && minute < 45);

    func_00310340(&latest[0], 0);
    func_00310340(&latest[1], 1);
    Pes6BitSet_Write(bits, 0x72, (state == 13) & (func_0030DAF0(0) == 1));
    Pes6BitSet_Write(bits, 0x73, scoreMargin(latest[0], latest[1]) >= 6);
    Pes6BitSet_Write(bits, 0x7a, latest[(u8)side] > latest[team ^ 1]);
    Pes6BitSet_Write(bits, 0x7b, latest[(u8)side] < latest[team ^ 1]);
    Pes6BitSet_Write(bits, 0x7c, pos->side == team);

    score[0] = func_0030DAF0(0);
    score[1] = func_0030DAF0(1);
    Pes6BitSet_Write(bits, 0x8a, score[0] + score[1] == 2 && scoreMargin(score[0], score[1]) == 2);
    Pes6BitSet_Write(bits, 0x8b, func_003197C0((u8 *)pos, pos->side) >= 44);
    Pes6BitSet_Write(bits, 0x8f, sides->reportState);
    {
        u32 scoreOffset = (u32)(u8)side << 2;
        value = *(s32 *)((u8 *)score + scoreOffset);
    }
    Pes6BitSet_Write(bits, 0x93, value);
    Pes6BitSet_Write(bits, 0x94, !value);
    Pes6BitSet_Write(bits, 0x96, pos->count42[(u8)side]);
    Pes6BitSet_Write(bits, 0x99, value);
    Pes6BitSet_Write(bits, 0x9c, !value);
    Pes6BitSet_Write(bits, 0x9f, pos->active[0] | pos->active[1]);
    Pes6BitSet_Write(bits, 0xa0, (state >= 14) & pos->active[(u8)side]);
    Pes6BitSet_Write(bits, 0xa4, (state < 13) & pos->active[(u8)side]);
    home = func_0030DAF0(0);
    away = func_0030DAF0(1);
    Pes6BitSet_Write(bits, 0xa8, (home >= 2 && away >= 2) && scoreMargin(home, away) < 2);
    Pes6BitSet_Write(bits, 0xac, state >= 14);
    Pes6BitSet_Write(bits, 0xad, state == 13);
    opposingState = func_00333700(sides, other);
    Pes6BitSet_Write(bits, 0xae, state >= 17);
    Pes6BitSet_Write(bits, 0xb1, opposingState);
    Pes6BitSet_Write(bits, 0xb2, !opposingState);
    Pes6BitSet_Write(bits, 0xb3, !(state == 13));
    Pes6BitSet_Write(bits, 0xb4, state >= 14);
    Pes6BitSet_Write(bits, 0xb7, state < 13);
    Pes6BitSet_Write(bits, 0xbd, (state == 13) & !func_00333700(sides, team));
    Pes6BitSet_Write(bits, 0xbe, func_003197C0((u8 *)pos, pos->side) >= 35 && pos->side == team);
    return 1;
}
