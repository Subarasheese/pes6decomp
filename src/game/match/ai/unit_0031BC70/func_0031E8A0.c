/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_condition.h"
#include "pes6/match_round_job.h"
#include "pes6/match_period_message.h"

extern s32 func_0031DB80(struct Pes6BitSet *, MatchJob *),
    func_0031D820(struct Pes6BitSet *, MatchJob *);
extern s32 func_003197C0(u8 *possession, s32 side);

s32 func_0031E8A0(MatchJob *job) {
    u8 firstSide, secondSide;
    struct Pes6BitSet set;
    u32 words[6];
    struct Pes6BitSet *flags;
    ConditionReportPlayer *player;
    ConditionPossession *pos;
    void *sides;
    s32 opposite;

    player = job->payload[0];
    flags = &set;
    Pes6BitSet_Initialize(flags, 172, words);
    func_003139F0(flags, player->side);
    func_0031DB80(flags, job);
    func_0031D820(flags, job);
    pos = job->payload[5];
    func_003414D0(&firstSide, 2, 0xff);
    Pes6BitSet_Write(flags, 0x8e, Pes6MatchContext_GetHalf() == 2 && !pos->status);
    Pes6BitSet_Write(flags, 0x8f, func_003197C0((u8 *)pos, pos->side) >= 70);
    Pes6BitSet_Write(flags, 0xa7, !Pes6BitSet_Lookup(flags, 0x8f));
    sides = job->payload[2];
    pos = job->payload[5];
    func_003414D0(&secondSide, 2, 0xff);
    Pes6BitSet_Write(flags, 0x99, Pes6MatchContext_GetHalf() == 3);
    Pes6BitSet_Write(flags, 0x9a, func_003336F0(sides));
    Pes6BitSet_Write(flags, 0x9b, !Pes6BitSet_Lookup(flags, 0x9a));
    Pes6BitSet_Write(flags, 0x9c, !(pos->active[0] | pos->active[1]));
    Pes6BitSet_Write(flags, 0x9d, pos->active[0] && pos->active[1]);
    opposite = Pes6BitSet_Lookup(flags, 0x9b);
    Pes6BitSet_Write(flags, 0xaa, opposite & Pes6BitSet_Lookup(flags, 0x9c));
    opposite = Pes6BitSet_Lookup(flags, 0x9b);
    Pes6BitSet_Write(flags, 0xab, opposite & Pes6BitSet_Lookup(flags, 0x9d));
    Pes6Job_SendMessage(0xad, flags, 1);
    Pes6Job_SetDone(job);
    return 1;
}
