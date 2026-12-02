/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"

void func_00B3A990(PairedContext *ctx)
{
    PairedControl *control;
    u8 *state, value;
    if (ctx->control->directionState == 0)
        func_00B3FED0(ctx);
    control = ctx->control;
    state = &control->directionState;
    value = *state;
    switch (value) {
    case 1:
        func_00B41A80(ctx);
        break;
    case 2:
        func_00B417B0(ctx);
        break;
    case 3:
        func_00B41530(ctx);
        break;
    case 4:
        func_00B41320(ctx);
        break;
    case 5:
        func_00B410A0(ctx);
        break;
    case 6:
        func_00B40D50(ctx);
        break;
    case 7:
        func_00B40A40(ctx);
        break;
    case 8:
        func_00B40730(ctx);
        break;
    case 9:
        func_00B3FFA0(ctx);
        break;
    case 10:
        func_00B40370(ctx);
        break;
    case 0:
        func_00B3FED0(ctx);
        break;
    default:
        *state = 0;
        break;
    }
}
