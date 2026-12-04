/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/match_period_message.h"
#include "pes6/match_round_job.h"

extern u8 D_00591E19[];
extern s32 func_00339440(u8 *clock, s32 index, s32 side), func_00340C80(f32 seconds);

s32 func_00358D60(MatchJob *job) {
    u32 word;
    struct Pes6BitSet set;
    struct Pes6BitSet *bits;
    Pes6MatchPlayer *player;
    void *sides, *clock;
    s32 recent, inRange, ticks;
    s32 team;

    bits = &set;
    Pes6BitSet_Initialize(bits, 5, &word);
    func_003139F0(bits, job->arg[1].byte);
    sides = job->payload[2];
    clock = job->payload[1];
    player = Pes6MatchPlayer_Get(D_00591E19[0]);
    Pes6BitSet_Write(bits, 1, player->team == job->arg[1].word);
    Pes6BitSet_Write(bits, 2, player->team != job->arg[1].word);
    recent = 0;
    inRange = 0;
    if (player->team != job->arg[1].word && func_00333740(sides, player->team) < 13)
        inRange = 1;
    if (inRange) {
        ticks = func_00339440(clock, 7, job->arg[1].word ^ 1);
        if (ticks < func_00340C80(30.0f))
            recent = 1;
    }
    Pes6BitSet_Write(bits, 3, recent);
    if (Pes6BitSet_Lookup(bits, 1))
        team = job->arg[1].word;
    else
        team = player->team;
    Pes6Job_GetManager()->side = team;
    Pes6Job_SendMessage(0x54, bits, 1);
    return 1;
}
