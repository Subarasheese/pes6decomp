#ifndef PES6_MATCH_BALL_NOTICE_H
#define PES6_MATCH_BALL_NOTICE_H

#include "pes6/ball_action.h"
#include "pes6/match_player.h"

typedef struct {
    f32 x, z;
    s32 category, secondary, result;
    s32 outcome;
    u8 mask, detail, value;
    u8 actor, other, kind, marked, flags;
} MatchEventNotice;

s32 func_00C13F20(const BallActionHistory *history, MatchEventNotice *notice);

void func_00C14A40(const EventBallAction *action, MatchEventNotice *notice);
void func_00C14BC0(const EventBallAction *action, MatchEventNotice *notice);
void func_00C14D50(const EventBallAction *action, MatchEventNotice *notice);
s32 func_00C14150(const EventBallAction *action, MatchEventNotice *notice);

typedef struct {
    u16 elapsed;
    u8 actor, action;
} EventBallTracker;

extern EventBallTracker D_00CCAD60[];
extern void *func_001C48E8(void *dest, s32 value, u32 size);

static inline void initBallNotice(const EventBallAction *action, MatchEventNotice *notice)
{
    const Pes6MatchPlayer *player = Pes6MatchPlayer_Get(action->actor);
    func_001C48E8(notice, 0, sizeof(*notice));
    notice->x = action->anchor[0];
    notice->z = action->anchor[2];
    notice->actor = (player->team << 5) | (player->slot & 31);
    notice->other = 255;
    notice->kind = action->subtype;
    notice->flags = 1;
}

#endif
