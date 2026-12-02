/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"

void func_00B40D50(PairedContext *ctx)
{
    const u8 *choices;
    prepareDirectionChoices(ctx);
    /* The pitch-zone classifier produces only the cases below. */
    switch (ctx->control->pitchZone) {
    case 0x78:
    case 0x7c:
    case 0x7e:
    case 0x7f:
    case 0x20:
    case 0x34:
    case 0x3c:
        if (ctx->actor->z < 0.0f)
            choices = D_00CB52A0.preference[6];
        else
            choices = D_00CB52A0.preference[7];
        break;
    case 0x00:
    case 0x24:
    case 0x3e:
        if (ctx->actor->side) {
            if (ctx->actor->z < 0.0f)
                choices = D_00CB52A0.preference[3];
            else
                choices = D_00CB52A0.preference[2];
        } else {
            if (ctx->actor->z < 0.0f)
                choices = D_00CB52A0.preference[5];
            else
                choices = D_00CB52A0.preference[4];
        }
        break;
    case 0x07:
    case 0x06:
    case 0x04:
        if (ctx->actor->side)
            choices = D_00CB52A0.preference[0];
        else
            choices = D_00CB52A0.preference[1];
        break;
    case 0x3f:
    case 0x37:
    case 0x27:
    case 0x36:
    case 0x26:
        if (ctx->actor->side) {
            if (ctx->actor->z < 0.0f)
                choices = D_00CB52A0.preference[2];
            else
                choices = D_00CB52A0.preference[3];
        } else {
            if (ctx->actor->z < 0.0f)
                choices = D_00CB52A0.preference[4];
            else
                choices = D_00CB52A0.preference[5];
        }
        break;
    case 0x38:
    case 0x30:
        if (ctx->actor->side) {
            if (ctx->actor->z < 0.0f)
                choices = D_00CB52A0.preference[5];
            else
                choices = D_00CB52A0.preference[4];
        } else {
            if (ctx->actor->z < 0.0f)
                choices = D_00CB52A0.preference[3];
            else
                choices = D_00CB52A0.preference[2];
        }
        break;
    }
    func_00B42790(ctx, choices, 8, 2);
    ctx->actor->aimX = ctx->actor->x + func_00BBB990(ctx->actor->previousHeading, 1024);
    ctx->actor->aimZ = ctx->actor->z + func_00BBB9C0(ctx->actor->previousHeading, 1024);
}
