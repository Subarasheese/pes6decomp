/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_condition.h"
#include "pes6/match_period_flags.h"

extern s16 func_0030DAF0(s32 side), Pes6MatchStats_GetS16(u8 side, u8 stat);
extern s32 func_003197C0(u8 *possession, s32 side);
extern s32 func_0030DA50(void);
extern s32 func_00333600(s32 key), func_003336B0(s32 kind), func_00341010(s32 kind);
extern s32 D_003E9F4C;
extern u8 D_00591F11[];

s32 func_0033DF10(MatchJob *job) {
    struct Pes6BitSet set;
    u32 words[MATCH_PERIOD_FLAG_WORDS];
    struct Pes6BitSet *bits;
    ConditionPossession *pos = job->payload[1];
    s32 kind = Pes6Job_GetArg(job, 2);
    s32 side = (u8)Pes6Job_GetArg(job, 0);
    s32 minute = func_003197C0((u8 *)pos, pos->side);
    u8 team = (u8)side;
    s32 fullTime = minute == 90;
    s32 hasBall = team == pos->side;
    s32 available;

    bits = &set;
    Pes6BitSet_Initialize(bits, MATCH_PERIOD_FLAG_COUNT, words);
    func_00313A20(bits, side, (u8)func_0030E5B0());
    Pes6Job_GetArg(job, 1);
    if (((ConditionMode *)job->payload[2])->kind == 9 || func_0030DAF0(0) >= 11 ||
        func_0030DAF0(1) >= 11 || func_0030DA50() || func_00333600(22) || D_003E9F4C)
        available = 0;
    else
        available = 1;
    Pes6BitSet_Write(bits, 1, available & !D_00591F11[0]);
    func_0033C680(bits, job);
    Pes6BitSet_Write(bits, 0x91, !func_00333600(22));
    Pes6BitSet_Write(bits, 0x92, func_00333600(16));
    Pes6BitSet_Write(bits, 0x93, hasBall & (fullTime & func_00341010(kind)));
    Pes6BitSet_Write(bits, 0x94, (team == (pos->side ^ 1)) & (fullTime & func_003336B0(kind)));
    Pes6BitSet_Write(bits, 0x95, fullTime & ((kind == 13) & hasBall));
    Pes6BitSet_Write(bits, 0x96, minute < 45 && kind >= 16 && Pes6MatchStats_GetS16(team, 0));
    writePeriodRanks(bits, job);
    Pes6Job_SendMessage(0x69, bits, 1);
    Pes6Job_SetDone(job);
    return 1;
}
