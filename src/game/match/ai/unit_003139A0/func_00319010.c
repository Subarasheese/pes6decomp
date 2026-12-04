/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_round_job.h"
#include "pes6/match_condition.h"
#include "pes6/match_period_message.h"

typedef struct {
    u8 reserved00[5], side, reserved06, field07;
} MatchPeriodSide;

extern s32 func_0030E5B0(void), func_00325C20(s32 event);
extern u8 func_00313A20(struct Pes6BitSet *set, s32 side, u8 mode);
extern s32 func_00314C10(MatchPeriodSide *side, void *sides);
extern s32 func_00318AD0(struct Pes6BitSet *, MatchPeriodSide *, ConditionMode *, void *);
extern s32 func_00318380(struct Pes6BitSet *, MatchPeriodSide *, ConditionMode *, void *, void *);
extern s32 func_00317B10(struct Pes6BitSet *, MatchPeriodSide *, ConditionMode *, void *, void *);
extern s32 func_00317650(struct Pes6BitSet *, MatchPeriodSide *, ConditionMode *, void *, void *);
extern s32 func_003172E0(struct Pes6BitSet *, MatchPeriodSide *, ConditionMode *, void *, void *);
extern void func_00316360(struct Pes6BitSet *, MatchPeriodSide *, ConditionMode *, void *, void *);

s32 func_00319010(MatchJob *job) {
    struct Pes6BitSet set;
    u32 words[12];
    MatchPeriodSide *side;
    ConditionMode *event;
    s32 kind11, kind15, kind;
    void *sides;
    void *details;
    struct Pes6BitSet *bits;

    sides = job->payload[1];
    side = job->payload[0];
    event = job->payload[2];
    details = job->payload[4];
    func_00314C10(side, sides);
    bits = &set;
    Pes6BitSet_Initialize(bits, 381, words);
    func_003139F0(bits, side->side);
    func_00313A20(bits, side->side, (u8)func_0030E5B0());
    func_00318AD0(bits, side, event, sides);
    func_00318380(bits, side, event, sides, details);
    func_00317B10(bits, side, event, sides, details);
    func_00317650(bits, side, event, sides, details);
    func_003172E0(bits, side, event, sides, details);
    func_00316360(bits, side, event, sides, details);
    if (!side->field07) {
        kind = func_00333710(sides, side->side);
        kind15 = kind == 15;
        kind11 = kind == 11;
        Pes6BitSet_Write(bits, 0x157, func_00325C20(event->kind));
        Pes6BitSet_Write(bits, 0x15b, kind15);
        Pes6BitSet_Write(bits, 0x15c, kind11);
        Pes6BitSet_Write(bits, 0x15e, kind15);
        Pes6BitSet_Write(bits, 0x15f, kind11);
        Pes6BitSet_Write(bits, 0x158, kind11 | kind15);
    }
    Pes6Job_SendMessage(0x4f, bits, 1);
    Pes6Job_SetDone(job);
    return 1;
}
