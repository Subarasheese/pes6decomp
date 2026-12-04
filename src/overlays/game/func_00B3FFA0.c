/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"

void func_00B3FFA0(PairedContext *ctx)
{
    const u8 *choices;
    u16 angle;
    prepareDirectionChoices(ctx);
    if (ctx->actor->z < 0.0f) {
        switch (ctx->control->pitchZone) {
        case 0x7f:
        case 0x3f:
        case 0x37:
        case 0x7e:
        case 0x26:
        case 0x06:
            choices = D_00CB52A0.preference[7];
            break;
        case 0x78:
        case 0x38:
        case 0x7c:
        case 0x3c:
        case 0x3e:
        case 0x36:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[4];
            else
                choices = D_00CB52A0.preference[2];
            break;
        case 0x30:
        case 0x34:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[1];
            else
                choices = D_00CB52A0.preference[0];
            break;
        case 0x20:
        case 0x00:
        case 0x24:
        case 0x04:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[5];
            else
                choices = D_00CB52A0.preference[3];
            break;
        case 0x27:
        case 0x07:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[2];
            else
                choices = D_00CB52A0.preference[4];
            break;
        default:
            choices = D_00CB52A0.preference[6];
            break;
        }
    } else {
        switch (ctx->control->pitchZone) {
        case 0x00:
        case 0x20:
        case 0x30:
        case 0x38:
        case 0x78:
        case 0x04:
        case 0x24:
        case 0x34:
        case 0x3c:
        case 0x7c:
            choices = D_00CB52A0.preference[6];
            break;
        case 0x06:
        case 0x26:
        case 0x36:
        case 0x3e:
        case 0x7e:
        case 0x7f:
            choices = D_00CB52A0.preference[7];
            break;
        case 0x07:
        case 0x27:
        case 0x37:
        case 0x3f:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[2];
            else
                choices = D_00CB52A0.preference[4];
            break;
        default:
            choices = D_00CB52A0.preference[6];
            break;
        }
    }
    angle = func_00B42790(ctx, choices, 8, 2);
    aimAlongHeading(ctx, angle);
    if (D_00CBCB14[0] > 0x240)
        ctx->control->directionState = 2;
}
