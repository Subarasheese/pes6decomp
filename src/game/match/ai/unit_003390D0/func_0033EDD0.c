/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_report.h"
#include "pes6/match_period_competition.h"

s32 func_0033EDD0(struct Pes6BitSet *bits, SideMatchState *sides, ConditionPossession *pos,
                  TeamCompetition *round, s32 result, s32 side) {
    s32 previous;
    s32 team;
    s32 lost;
    s32 won;
    s32 tied;
    s32 kind;
    s32 first;
    s32 second;
    s32 third;
    s32 thirdLoss;
    s32 secondDraw;
    s32 eleven;

    team = side & 0xFF;
    previous = func_00333740(sides, team);
    won = previous >= 0xE;
    lost = previous < 0xD;
    tied = previous == 0xD;
    func_00325FE0(&kind, &round->kind, team);
    first = kind == 1;
    second = kind == 2;
    third = kind == 3;
    Pes6BitSet_Write(bits, 0x10, func_00325C20(round->kind));
    Pes6BitSet_Write(bits, 0x16, result == 0xD);
    Pes6BitSet_Write(bits, 0x17, second);
    Pes6BitSet_Write(bits, 0x1A, first);
    Pes6BitSet_Write(bits, 0x20, result >= 0xE);
    Pes6BitSet_Write(bits, 0x21, won & first);
    Pes6BitSet_Write(bits, 0x24, second);
    Pes6BitSet_Write(bits, 0x27, third);
    Pes6BitSet_Write(bits, 0x2A, third & tied);
    Pes6BitSet_Write(bits, 0x2D, first & (lost | tied));
    Pes6BitSet_Write(bits, 0x30, lost);
    Pes6BitSet_Write(bits, 0x31, tied);
    Pes6BitSet_Write(bits, 0x32, result < 0xD);
    Pes6BitSet_Write(bits, 0x33, won & second);
    Pes6BitSet_Write(bits, 0x36, lost & first);
    Pes6BitSet_Write(bits, 0x39, lost & second);
    thirdLoss = lost & third;
    secondDraw = tied & second;
    Pes6BitSet_Write(bits, 0x3C, thirdLoss | secondDraw);
    Pes6BitSet_Write(bits, 0x3D, thirdLoss);
    Pes6BitSet_Write(bits, 0x3E, secondDraw);
    eleven = tied && result == 11;
    Pes6BitSet_Write(bits, 0x41, eleven);
    return 1;
}
