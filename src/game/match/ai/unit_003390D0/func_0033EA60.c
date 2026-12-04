/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_competition.h"
#include "pes6/match_condition.h"
#include "pes6/match_score_report.h"

extern s32 func_0030F2B0(s32 *phase), func_003197C0(u8 *possession, s32 side);

s32 func_0033EA60(struct Pes6BitSet *bits, MatchJob *job, s32 side) {
    s32 period;
    void *sides;
    TeamCompetition *round;
    ConditionPossession *pos;
    s32 first, second, onFirst, state, minute, team, drawn, attacking, defending;

    first = func_00333600(16);
    second = func_00333600(17);
    round = job->payload[2];
    sides = job->payload[3];
    pos = job->payload[1];
    func_0030F2B0(&period);
    state = func_003336F0(sides);
    minute = func_003197C0((u8 *)pos, pos->side);
    team = (u8)side;
    drawn = func_00333710(sides, team) == 13;
    onFirst = period == 1;
    attacking = team == pos->side;
    defending = team == (pos->side ^ 1);
    Pes6BitSet_Write(bits, 0xcb, first | second);
    Pes6BitSet_Write(bits, 0xcd, onFirst);
    Pes6BitSet_Write(bits, 0xce, (minute >= 70 && first) || (drawn & (minute >= 97 && second)));
    Pes6BitSet_Write(bits, 0xcf, pos->side != 0xff);
    Pes6BitSet_Write(bits, 0xd0, Pes6BitSet_Lookup(bits, 0xcf));
    Pes6BitSet_Write(bits, 0xd1, attacking);
    Pes6BitSet_Write(bits, 0xd2, defending);
    Pes6BitSet_Write(bits, 0xd3, state & second);
    Pes6BitSet_Write(bits, 0xd4, first);
    Pes6BitSet_Write(bits, 0xd5, second);
    Pes6BitSet_Write(bits, 0xd6, (round->state04 == 3) & !drawn);
    Pes6BitSet_Write(bits, 0xda, onFirst);
    Pes6BitSet_Write(bits, 0xdb, Pes6BitSet_Lookup(bits, 0xce));
    Pes6BitSet_Write(bits, 0xdc, Pes6BitSet_Lookup(bits, 0xd1));
    Pes6BitSet_Write(bits, 0xdd, Pes6BitSet_Lookup(bits, 0xd2));
    Pes6BitSet_Write(bits, 0xde, Pes6BitSet_Lookup(bits, 0xd3));
    Pes6BitSet_Write(bits, 0xdf, state);
    Pes6BitSet_Write(bits, 0xe1, !Pes6BitSet_Lookup(bits, 0xce));
    Pes6BitSet_Write(bits, 0xe2, onFirst);
    Pes6BitSet_Write(bits, 0xe3, first);
    Pes6BitSet_Write(bits, 0xe4, second);
    Pes6BitSet_Write(bits, 0xe6, !onFirst);
    Pes6BitSet_Write(bits, 0x117, first);
    Pes6BitSet_Write(bits, 0x118, !state & drawn);
    Pes6BitSet_Write(bits, 0x119, attacking & ((minute >= 70) & first));
    Pes6BitSet_Write(bits, 0x11d, defending);
    Pes6BitSet_Write(bits, 0x121, first);
    return 1;
}
