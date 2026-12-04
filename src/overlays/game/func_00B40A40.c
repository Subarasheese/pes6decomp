/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"

void func_00B40A40(PairedContext *ctx)
{
    const u8 *choices;
    u16 angle;
    prepareDirectionChoices(ctx);
    if (ctx->actor->z < 0.0f) {
        switch (ctx->control->pitchZone) {
        case 0x07:
        case 0x06:
            choices = D_00CB52A0.preference[6];
            break;
        case 0x26:
        case 0x27:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[3];
            else
                choices = D_00CB52A0.preference[5];
            break;
        case 0x36:
        case 0x37:
        case 0x3e:
        case 0x3f:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[0];
            else
                choices = D_00CB52A0.preference[1];
            break;
        case 0x7f:
        case 0x7e:
        case 0x7c:
        case 0x3c:
        case 0x34:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[2];
            else
                choices = D_00CB52A0.preference[4];
            break;
        default:
            choices = D_00CB52A0.preference[7];
            break;
        }
    } else {
        switch (ctx->control->pitchZone) {
        case 0x3f:
        case 0x37:
        case 0x27:
        case 0x07:
        case 0x3e:
        case 0x36:
            choices = D_00CB52A0.preference[6];
            break;
        case 0x26:
        case 0x06:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[5];
            else
                choices = D_00CB52A0.preference[3];
            break;
        case 0x38:
        case 0x30:
        case 0x20:
        case 0x00:
            if (ctx->actor->side)
                choices = D_00CB52A0.preference[4];
            else
                choices = D_00CB52A0.preference[2];
            break;
        default:
            choices = D_00CB52A0.preference[7];
            break;
        }
    }
    angle = func_00B42790(ctx, choices, 8, 2);
    aimAlongHeading(ctx, angle);
    if (D_00CBCB14[0] > 0x240)
        ctx->control->directionState = 2;
}
