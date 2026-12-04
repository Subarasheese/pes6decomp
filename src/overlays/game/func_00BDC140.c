/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern u8 D_00591E57[];

static inline void selectFacingCommand(PairedContext *ctx, s32 movement) {
    switch (movement) {
    case 0:
        ctx->control->command = 4;
        break;
    case 1:
    case 2:
        ctx->control->command = 1;
        break;
    }
}

static inline void selectTurnCommand(PairedContext *ctx, s32 movement, u16 direction) {
    switch (movement) {
    case 0:
        ctx->actor->targetHeading = direction;
        ctx->control->command = 3;
        break;
    case 1:
    case 2:
        ctx->actor->targetHeading = direction;
        ctx->control->command = 0;
        break;
    }
}

static inline void selectSideCommand(PairedContext *ctx, s32 movement, u16 heading, s32 side) {
    switch (movement) {
    case 0:
        if (heading > 0x3000 && heading < 0x5000)
            ctx->actor->playback->mirrored = !side;
        else
            ctx->actor->playback->mirrored = side;
        ctx->control->command = 5;
        break;
    case 1:
    case 2:
        if (heading > 0x3000 && heading < 0x5000)
            ctx->actor->playback->mirrored = side;
        else
            ctx->actor->playback->mirrored = !side;
        ctx->control->command = 2;
        break;
    }
}

void func_00BDC140(PairedContext *ctx) {
    PairedContext *lead = func_00B2A420(D_00591E57[0]);
    s32 movement;
    u16 heading;

    if (ctx->actor->speed >= 0x800)
        movement = 0;
    else if (ctx->actor->speed >= 0)
        movement = 1;
    else
        movement = 2;

    if (lead->actor->side == 0) {
        heading = ctx->actor->heading;
        if (heading <= 0x3000 || heading >= 0xd000) {
            selectTurnCommand(ctx, movement, 0x8000);
        } else if (heading >= 0x5000 && heading <= 0xb000) {
            selectFacingCommand(ctx, movement);
        } else {
            selectSideCommand(ctx, movement, heading, 0);
        }
    } else {
        heading = ctx->actor->heading;
        if (heading <= 0x3000 || heading >= 0xc000) {
            selectFacingCommand(ctx, movement);
        } else if (heading >= 0x5000 && heading <= 0xb000) {
            selectTurnCommand(ctx, movement, 0);
        } else {
            selectSideCommand(ctx, movement, heading, 1);
        }
    }

    switch (ctx->control->command) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        ctx->actor->action = 1;
        break;
    }
}
