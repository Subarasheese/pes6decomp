/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"

extern u16 func_009B32D0(u16 target, u16 current, u16 step);

void func_00B417B0(PairedContext *ctx)
{
    const u8 *choices;
    u16 angle;
    prepareDirectionChoices(ctx);
    switch (ctx->control->pitchZone) {
    case 0x37:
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
        if (ctx->actor->side)
            choices = D_00CB52A0.preference[0];
        else
            choices = D_00CB52A0.preference[1];
        break;
    case 0x7f:
    case 0x7e:
    case 0x7c:
    case 0x78:
    case 0x3f:
    case 0x3e:
    case 0x3c:
    case 0x38:
    case 0x36:
    case 0x34:
    case 0x30:
    case 0x27:
    case 0x26:
    case 0x24:
    case 0x20:
    case 0x06:
    case 0x04:
    case 0x00:
        if (ctx->actor->side) {
            if (ctx->actor->z < 0.0f)
                choices = D_00CB52A0.preference[6];
            else
                choices = D_00CB52A0.preference[7];
        } else {
            if (ctx->actor->z < 0.0f)
                choices = D_00CB52A0.preference[6];
            else
                choices = D_00CB52A0.preference[7];
        }
        break;
    default:
        choices = D_00CB52A0.preference[6];
        break;
    }
    angle = func_00B42790(ctx, choices, 8, 2);
    angle = func_009B32D0(ctx->actor->previousHeading, angle, 0xd0);
    aimAlongHeading(ctx, angle);
}
