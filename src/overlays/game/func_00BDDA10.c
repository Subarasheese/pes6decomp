/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/replay_actor_movement.h"

extern u8 Pes6MatchFlow_GetState(s32 category);
extern s32 func_00BA87B0(PairedContext *ctx, s32 step);

static inline s32 replayPlayerDistanceSquared(const Pes6MatchPlayer *actor,
                                              const Pes6MatchPlayer *other) {
    s32 dx = (s32)(actor->x - other->x);
    s32 dz = (s32)(actor->z - other->z);
    return dx * dx + dz * dz;
}

static inline u16 replayAngleToPlayer(PairedContext *ctx, const Pes6MatchPlayer *other) {
    return func_009B3070(ctx->actor->heading, func_009B33F0(ctx->matchPlayer, other));
}

static inline void reachReplayAim(PairedContext *ctx) {
    if (func_00BA87B0(ctx, 2)) {
        ctx->actor->targetHeading = ctx->actor->heading;
        setReplayCommand(ctx, 2);
    }
}

void func_00BDDA10(PairedContext *ctx) {
    Pes6MatchPlayer *first;
    Pes6MatchPlayer *second;
    Pes6MatchPlayer *ball;

    func_00BD3CF0(ctx, ctx->actor->aimX, ctx->actor->aimZ);
    if ((u8)Pes6MatchFlow_GetState(3) == 3) {
        first = &Pes6MatchPlayers[func_00BDC580() != 255 ? func_00BDC580() % 23 : 1];
        second = &Pes6MatchPlayers[func_00BDC570() != 255 ? func_00BDC570() % 23 : 1];
        ball = Pes6MatchPlayers;
        if ((replayPlayerDistanceSquared(ctx->matchPlayer, first) <= 2048 * 2048 &&
             replayAngleToPlayer(ctx, first) <= 0x3000) ||
            (replayPlayerDistanceSquared(ctx->matchPlayer, second) <= 2048 * 2048 &&
             replayAngleToPlayer(ctx, second) <= 0x3000) ||
            (replayPlayerDistanceSquared(ctx->matchPlayer, ball) <= 2048 * 2048 &&
             replayAngleToPlayer(ctx, ball) <= 0x3000))
            reachReplayAim(ctx);
    }
    if (replayAimDistance(ctx) <= 768u * 768u)
        reachReplayAim(ctx);
}
