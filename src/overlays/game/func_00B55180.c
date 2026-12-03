/* compiler: mwcc-3.0.1b151-O3 */
#pragma inline_depth(16)
#include "pes6/paired_action_commands.h"

extern PairedActor Pes6MatchPlayers[];
extern u32 func_00BF6260(void);
extern s32 func_00BA87B0(PairedContext *ctx, s32 command);

static inline u16 turnToPlayer(PairedContext *ctx, PairedActor *other)
{
    return func_009B3070(ctx->actor->heading,
        func_009B33F0((const struct Pes6MatchPlayer *)ctx->actor, (const struct Pes6MatchPlayer *)other));
}

static inline void beginApproach(PairedContext *ctx)
{
    if (func_00BA87B0(ctx, 0x38)) {
        ctx->actor->targetHeading = ctx->actor->heading;
        setPairedCommand(ctx, 0x38);
    }
}

void func_00B55180(PairedContext *ctx)
{
    PairedActor *lead = &Pes6MatchPlayers[func_00BF6270() != 0xff ? (s32)func_00BF6270() % 23 : 1];
    PairedActor *partner = &Pes6MatchPlayers[func_00BF6260() != 0xff ? (s32)func_00BF6260() % 23 : 1];
    PairedActor *first = Pes6MatchPlayers;
    PairedActor *actor = ctx->actor;

    func_00BD3CF0(ctx, actor->aimX, actor->aimZ);
    actor = ctx->actor;
    if (actor->id != partner->id &&
        ((pairedDistanceSquared(lead, ctx->actor) <= 0x640000 && turnToPlayer(ctx, lead) <= 0x3000) ||
         (pairedDistanceSquared(partner, ctx->actor) <= 0x640000 && turnToPlayer(ctx, partner) <= 0x3000) ||
         (pairedDistanceSquared(first, ctx->actor) <= 0x640000 && turnToPlayer(ctx, first) <= 0x3000)))
        beginApproach(ctx);
    if (ctx->actor->id == partner->id &&
        ((pairedDistanceSquared(lead, ctx->actor) <= 0x640000 && turnToPlayer(ctx, lead) <= 0x3000) ||
         (pairedDistanceSquared(first, ctx->actor) <= 0x640000 && turnToPlayer(ctx, first) <= 0x3000)))
        beginApproach(ctx);
    actor = ctx->actor;
    if ((u32)func_009B33A0((struct Pes6MatchPlayer *)actor,
                            (s32)actor->aimX, (s32)actor->aimZ) <= 0x90000)
        beginApproach(ctx);
}
