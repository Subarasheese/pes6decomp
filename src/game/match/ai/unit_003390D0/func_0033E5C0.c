/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_period_flags.h"
#include "pes6/match_score_report.h"
#include "pes6/match_stats.h"
#include "pes6/clear_bytes.h"

extern s32 func_003111D0(s32 *out, u8 side), func_00311210(s32 *out, u8 side);
extern s32 Pes6MatchStats_GetPossessionPercent(u32 *home, s32 *away);
extern s32 func_003115C0(s32 *home, s32 *away, s32 first, s32 last, s32 start, s32 end);
extern s32 func_00333600(s32 flag);
extern u8 D_003EA044;

#define LOWER_VALUE(a, b) ((a) < (b) ? (a) : (b))
#define HIGHER_VALUE(a, b) ((a) < (b) ? (b) : (a))

s32 func_0033E5C0(struct Pes6BitSet *bits, MatchJob *job, s32 side) {
    s32 possession[2], first[2], second[2], samples[2][6], totals[2][3];
    s32 homeBase, awayBase, home, away, result, won, lost, tied, i, spread, both;
    u8 team;
    clearBytes(totals, sizeof(totals));
    homeBase = func_00310D20(0);
    awayBase = func_00310D20(1);
    home = func_00310CF0(0) - homeBase;
    away = func_00310CF0(1) - awayBase;
    func_003111D0(&first[0], 0);
    func_003111D0(&first[1], 1);
    func_00311210(&second[0], 0);
    func_00311210(&second[1], 1);
    Pes6MatchStats_GetPossessionPercent((u32 *)&possession[0], &possession[1]);
    team = side;
    result = func_00333740(job->payload[3], team);
    lost = result < 13;
    won = result >= 14;
    tied = result == 13;
    for (i = 0; i < 6; ++i) {
        func_003115C0(&samples[0][i], &samples[1][i], i, i, 0, 7);
        totals[0][i / 2] += samples[0][i];
        totals[1][i / 2] += samples[1][i];
    }

    {
        s32 secondTotal = totals[(u8)side][1];
        spread =
            HIGHER_VALUE(totals[(u8)side][2], HIGHER_VALUE(secondTotal, totals[(u8)side][0])) -
                LOWER_VALUE(totals[(u8)side][2], LOWER_VALUE(secondTotal, totals[(u8)side][0])) >
            30;
    }
    Pes6Job_GetManager()->side = team;
    Pes6BitSet_Write(bits, 0x1b5, func_00333600(15) && !D_003EA044);
    both = (first[0] + first[1] + second[0] + second[1] > 5 && first[0] + second[0] > 2) &&
           first[1] + second[1] > 2;
    Pes6BitSet_Write(bits, 0x1b8, both);
    Pes6BitSet_Write(bits, 0x1be, home + away >= 11);
    Pes6BitSet_Write(bits, 0x1c4, possession[(u8)side] >= 55);
    Pes6BitSet_Write(bits, 0x1c5, won);
    Pes6BitSet_Write(bits, 0x1c9, lost);
    Pes6BitSet_Write(bits, 0x1ce, tied);
    Pes6BitSet_Write(bits, 0x1d3, possession[(u8)side] < 46);
    Pes6BitSet_Write(bits, 0x1d4, won);
    Pes6BitSet_Write(bits, 0x1d9, lost);
    Pes6BitSet_Write(bits, 0x1dd, tied);
    Pes6BitSet_Write(bits, 0x1c3, Pes6BitSet_Lookup(bits, 0x1c4) | Pes6BitSet_Lookup(bits, 0x1d3));
    Pes6BitSet_Write(bits, 0x1e2, spread);
    Pes6BitSet_Write(bits, 0x1e3, won);
    Pes6BitSet_Write(bits, 0x1e8, lost);
    Pes6BitSet_Write(bits, 0x1ec, tied);
    Pes6BitSet_Write(bits, 0x1f1, !spread);
    Pes6BitSet_Write(bits, 0x1f2, won);
    Pes6BitSet_Write(bits, 0x1f7, lost);
    Pes6BitSet_Write(bits, 0x1fc, tied);
    Pes6BitSet_Write(bits, 0x1b7,
                     Pes6BitSet_Lookup(bits, 0x1b8) | Pes6BitSet_Lookup(bits, 0x1be) |
                         Pes6BitSet_Lookup(bits, 0x1c3) | Pes6BitSet_Lookup(bits, 0x1e2) |
                         Pes6BitSet_Lookup(bits, 0x1f1));
    Pes6BitSet_Write(bits, 0x1b6, Pes6BitSet_Lookup(bits, 0x1b7));
    return 1;
}
