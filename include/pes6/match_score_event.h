#ifndef PES6_MATCH_SCORE_EVENT_H
#define PES6_MATCH_SCORE_EVENT_H

#include "pes6/match_job_message.h"
#include "pes6/match_event_record.h"

typedef struct {
    u8 clip, actor, otherActor, secondActor, previousSide, period, minute, side, scoringSide, reserved09[3];
    s32 result, stage, mode;
    u8 playerSide, playerSlot, enabled, secondActorMatch;
    s32 phase1c, phase20, outcome;
    union {
        struct { s16 home, away; };
        s16 goals[2];
    };
    u32 flags;
    u8 kind30, primary, secondary, reserved33;
    u32 flags34;
    union { u32 flags38; u8 lowFlags38; };
} MatchScoreDetail;
typedef struct MatchScoreEvent {
    u8 half, playbackIndex, kind, reportStage, count, competition, active;
    u8 clips[2], halfUsed[2], reserved0b;
    s16 goals[2], penalties[2];
    s16 previousHome, previousAway;
    MatchScoreDetail match;
} MatchScoreEvent;

s32 func_0036A5D0(struct Pes6BitSet *bits, const MatchScoreEvent *event);
s32 func_0036A9B0(struct Pes6BitSet *bits, const MatchScoreEvent *event);
s32 func_0036A230(struct Pes6BitSet *bits, const MatchScoreEvent *event);
s32 func_00369EF0(struct Pes6BitSet *bits, const MatchScoreEvent *event);

typedef char check_match_score_event_size[sizeof(MatchScoreEvent) == 0x54 ? 1 : -1];
MatchEvent *func_00C59D90(s32 clip);
s32 func_00367E20(const MatchScoreDetail *detail);
s32 func_003680B0(const MatchScoreDetail *detail);
s32 func_00368150(MatchScoreDetail *detail, MatchEvent *first, MatchEvent *last, s32 actor,
                  s32 otherActor);
s32 func_00367E90(MatchScoreDetail *detail, MatchEvent *first, MatchEvent *last, s32 actor,
                  s32 otherActor);
s32 func_00368BF0(u32 *flags, u8 *side, u8 *slot, s32 clip, MatchEvent *first, MatchEvent *last);
s32 func_00368FE0(u32 *flags, u8 *side, u8 *slot, s32 clip, MatchEvent *first,
                  MatchEvent *last, const MatchScoreEvent *report);
s32 func_003687A0(MatchScoreDetail *detail);
s32 func_00368850(s32 *out, const s16 goals[2], s32 side, s32 clip);
s32 func_00368980(s32 *out, s32 type, s32 clip);
s32 func_00368AD0(s32 *out, s32 group, u32 flags, s32 clip);
s32 func_00368E60(u8 *actor, s32 *relation, MatchEvent *first, MatchEvent *last, s32 clip);
extern s32 func_00BC8BC0(void);
extern u32 func_00BC8D30(void);
s32 func_0036B030(MatchJob *job), func_0036C170(MatchJob *job), func_0036BDE0(MatchJob *job);
s32 func_0036BBD0(struct Pes6BitSet *bits, MatchJob *job, const MatchScoreEvent *event);
s32 func_0036B990(struct Pes6BitSet *bits, MatchJob *job, const MatchScoreEvent *event);
s32 func_0036B580(struct Pes6BitSet *bits, const MatchScoreEvent *event);
s32 func_0036B170(struct Pes6BitSet *bits, const MatchScoreEvent *event);
s32 func_00369800(struct Pes6BitSet *bits, const MatchScoreEvent *event);
s32 func_00369CF0(struct Pes6BitSet *bits, const MatchScoreEvent *event);

static inline s32 highlightPlaybackStatus(s32 current, s32 index) {
    if (!func_00BC8D30())
        return 4;
    if (current >= (u8)func_00BC8BC0())
        return 1;
    if ((u8)index == current)
        return 3;
    if ((u8)index < current)
        return 2;
    return 4;
}

#endif
