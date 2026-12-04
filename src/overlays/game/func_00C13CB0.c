/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/ball_action.h"
#include "pes6/ball.h"
#include "pes6/match_lineup_statistics.h"
#include "pes6/match_player.h"

typedef struct {
    u8 tick, actor, carrying, reserved;
} BallPositionTracker;
typedef struct {
    u8 actor, carrying, reserved[2];
    s16 x, z;
} BallPositionNotice;

extern BallPositionTracker D_00CCAD50[];
extern StatListeners D_00CCAD54;
extern s32 func_00C18EC0(void), func_00996180(void);

static inline s32 clampPosition(s32 value, s32 low, s32 high) {
    return value < low ? low : (value > high ? high : value);
}

static inline s32 makeBallPositionNotice(BallPositionNotice *notice) {
    BallPositionTracker *tracker = D_00CCAD50;
    s32 kind = 0;
    u8 carrying;

    if ((u32)notice != 0 && tracker->actor != 255) {
        if (!tracker->tick)
            kind = 1;
        switch (kind) {
        case 0:
            break;
        case 1:
            notice->actor = tracker->actor;
            carrying = tracker->carrying;
            notice->x = clampPosition((s32)Pes6Ball_Current->pos[0], -32768, 32767);
            notice->z = clampPosition((s32)Pes6Ball_Current->pos[2], -32768, 32767);
            notice->carrying = carrying;
            break;
        }
    }
    return kind;
}

void func_00C13CB0(void) {
    BallPositionTracker *tracker = D_00CCAD50;
    BallPositionNotice notice;
    s32 kind;

    if (func_00C18EC0())
        tracker->actor = 255;
    if (func_00996180()) {
        u8 actor = Pes6BallOwnerRecord->history[0].actor;
        if (actor != 255) {
            const Pes6MatchPlayer *p = Pes6MatchPlayer_Get(actor);
            tracker->actor = (p->team << 5) | (p->slot & 31);
        }
        switch (Pes6BallOwnerRecord->history[0].action) {
        case 4:
        case 5:
            tracker->carrying = 1;
            break;
        default:
            tracker->carrying = 0;
            break;
        }
    }
    kind = makeBallPositionNotice(&notice);
    if (++tracker->tick >= 3)
        tracker->tick = 0;
    if (kind)
        func_00C13AB0(&D_00CCAD54, kind, &notice);
}
