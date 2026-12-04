/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_condition.h"
#include "pes6/match_round_job.h"

typedef struct {
    u8 reserved00[6], status, reserved07[10], event, reserved12[11], period;
} ConditionPeriod;

extern u8 func_00313A20(struct Pes6BitSet *, s32, u8);
extern s32 func_0030E5B0(void), func_00340C80(f32 seconds);
extern s32 func_00339440(u8 *clock, s32 first, s32 side);
extern s32 func_0031C380(struct Pes6BitSet *flags, ConditionContext *job);
extern s32 func_0031D2A0(struct Pes6BitSet *flags, ConditionContext *job);
extern s32 func_0031BE20(struct Pes6BitSet *flags, ConditionContext *job);

s32 func_0031D6D0(MatchJob *job) {
    struct Pes6BitSet set;
    u32 words[11];
    struct Pes6BitSet *flags;
    ConditionReportPlayer *player;
    ConditionPeriod *period;
    s32 ticks;

    player = job->payload[0];
    flags = &set;
    Pes6BitSet_Initialize(flags, 334, words);
    func_00313A20(flags, (u8)(player->side ^ 1), (u8)func_0030E5B0());
    func_003139F0(flags, player->side);
    func_0031D2A0(flags, (ConditionContext *)job);
    period = job->payload[5];
    player = job->payload[0];
    ticks = func_00339440(job->payload[1], 0, player->side);
    Pes6BitSet_Write(flags, 0xaa,
                     ticks < func_00340C80(60.0f) && (u32)(period->period - 1) >= 3 &&
                         period->event != 8 && period->event != 10 && !period->status);
    func_0031C380(flags, (ConditionContext *)job);
    func_0031BE20(flags, (ConditionContext *)job);
    Pes6Job_SendMessage(0x32, flags, 1);
    Pes6Job_SetDone(job);
    return 1;
}
