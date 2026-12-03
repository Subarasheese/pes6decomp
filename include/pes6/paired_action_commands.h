#ifndef PES6_PAIRED_ACTION_COMMANDS_H
#define PES6_PAIRED_ACTION_COMMANDS_H

#include "pes6/paired_player_action.h"

struct Pes6MatchPlayer;
extern s32 func_009B33A0(struct Pes6MatchPlayer *player, s32 x, s32 z);
extern u16 func_009B33F0(const struct Pes6MatchPlayer *from, const struct Pes6MatchPlayer *to);
extern u16 func_009B3070(u16 first, u16 second);
extern s32 func_00BBB990(s32 angle, s32 radius), func_00BBB9C0(s32 angle, s32 radius);
extern s32 func_00BBB8C0(s32 range);

static inline s32 pairedDistanceSquared(const PairedActor *other, const PairedActor *actor)
{
    s32 dx = (s32)(actor->x - other->x);
    s32 dz = (s32)(actor->z - other->z);
    return dx * dx + dz * dz;
}

static inline void applyPairedCommand(PairedContext *ctx)
{
    switch (ctx->control->command) {
    case 0x1c:
    case 0xf:
    case 0x38:
    case 0x18:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x1b:
    case 0x31:
    case 0x36:
    case 0x41:
    case 0x42:
    case 0x52:
    case 0x51:
    case 0x56:
    case 0x55:
    case 0x2d:
        ctx->actor->action = 0xf;
        break;
    case 0x4:
    case 0x5:
    case 0x7:
    case 0x12:
    case 0x30:
    case 0x39:
    case 0x3a:
        ctx->actor->action = 0x11;
        break;
    case 0x13:
        ctx->actor->action = 0x14;
        break;
    }
}

static inline void setPairedCommand(PairedContext *ctx, u8 command)
{
    ctx->control->command = command;
    applyPairedCommand(ctx);
}

#endif
