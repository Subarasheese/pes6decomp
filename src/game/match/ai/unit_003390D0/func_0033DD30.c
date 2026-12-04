/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/match_period_message.h"

extern u8 func_00313A20(struct Pes6BitSet *set, s32 player, u8 mode);
extern s32 func_0030E5B0(void);
extern void func_0033A610(struct Pes6BitSet *set, MatchJob *job);

s32 func_0033DD30(MatchJob *job)
{
    u32 words[2];
    struct Pes6BitSet set;
    s32 side;
    Pes6BitSet_Initialize(&set, 56, words);
    side = (u8)Pes6Job_GetArg(job, 0);
    func_00313A20(&set, side, (u8)func_0030E5B0());
    side = Pes6Job_GetArg(job, 0);
    Pes6Job_GetManager()->side = side;
    func_0033A610(&set, job);
    Pes6Job_SendMessage(0xaa, &set, 1);
    Pes6Job_SetDone(job);
    return 1;
}
