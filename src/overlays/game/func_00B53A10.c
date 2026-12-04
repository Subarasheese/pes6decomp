/* compiler: mwcc-3.0.1b151-O3 */
#pragma inline_depth(16)
#include "pes6/paired_actor_heading.h"
#include "pes6/paired_action_commands.h"

extern u8 D_00CBCDE2[], D_00CBCDE3[], D_00591BE4[];
extern u8 Pes6MatchFlow_GetState(s32 slot);
extern s32 func_00BF6280(void);
extern u32 func_00BF6260(void);
extern void func_00BD4040(PairedContext *ctx, s32 motion);

static inline void approachFromHeading(PairedContext *ctx, PairedContext *other) {
    PairedActor *actor;
    ctx->actor->targetHeading = (other->actor->heading + 0x3000) % 0x10000;
    actor = ctx->actor;
    actor->aimX = actor->x + func_00BBB990(actor->targetHeading, 0x500);
    actor = ctx->actor;
    actor->aimZ = actor->z + func_00BBB9C0(actor->targetHeading, 0x500);
    setPairedCommand(ctx, 0x39);
}

void func_00B53A10(PairedContext *ctx) {
    PairedContext *lead, *partner, *first;
    PairedActor *actor;
    if (Pes6MatchFlow_GetState(1) == 0x0c && func_00BF6280() == 2) {
        lead = func_00B2A420(func_00BF6270());
        partner = func_00B2A420(func_00BF6260());
    } else {
        lead = func_00B2A420(D_00CBCDE2[0]);
        partner = func_00B2A420(D_00CBCDE3[0]);
    }
    first = func_00B2A420(0);
    actor = ctx->actor;
    switch (actor->playback->clip) {
    case 0x1bf:
    case 0x489:
        if ((u32)func_009B33A0((struct Pes6MatchPlayer *)actor, (s32)actor->aimX,
                               (s32)actor->aimZ) <= 0x40000) {
            ctx->actor->repeats = 0xff;
            ctx->actor->action = 0x0d;
        } else if (pairedDistanceSquared(lead->actor, ctx->actor) <= 0x640000 &&
                   (u16)pairedActorHeadingDistance(ctx->actor, lead->actor) >= 0x4000) {
            approachFromHeading(ctx, lead);
        } else if (pairedDistanceSquared(partner->actor, ctx->actor) <= 0x640000 &&
                   (u16)pairedActorHeadingDistance(ctx->actor, partner->actor) >= 0x4000) {
            approachFromHeading(ctx, partner);
        } else if (pairedDistanceSquared(first->actor, ctx->actor) <= 0x640000 &&
                   (u16)pairedActorHeadingDistance(ctx->actor, first->actor) >= 0x4000) {
            approachFromHeading(ctx, first);
        } else {
            ctx->actor->repeats = D_00591BE4[0] * (func_00BBB8C0(2) + 1);
            ctx->actor->action = 0x0d;
        }
        break;
    case 0x38c:
    case 0x48e:
        if (Pes6MatchFlow_GetState(1) == 0x0c) {
            ctx->actor->action = 0x0c;
            func_00BD4040(ctx, 1);
        } else {
            ctx->actor->role = 0xfd;
            ctx->actor->action = 0;
            return;
        }
        break;
    case 0x2bd:
    case 0x40a:
    case 0x409:
        if (Pes6MatchFlow_GetState(1) == 0x0c) {
            ctx->actor->action = 0x0c;
            func_00BD4040(ctx, 3);
        } else {
            ctx->actor->role = 0xfd;
            ctx->actor->action = 0;
            return;
        }
        break;
    }
}
