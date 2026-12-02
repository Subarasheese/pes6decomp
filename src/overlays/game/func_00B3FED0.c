/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_direction_choices.h"
#include "pes6/set_piece_heading.h"

extern u8 D_00CBCAD3[];

void func_00B3FED0(PairedContext *ctx)
{
    u16 target;
    func_00B2A420(ctx->actor->playerIds[ctx->actor->side][0]);
    target = func_009B3480((struct Pes6MatchPlayer *)ctx->actor, ctx->actor->aimX, ctx->actor->aimZ);
    func_009B3070(ctx->actor->heading, target);
    switch (D_00CBCAD1[0]) {
    case 1:
        ctx->control->directionState = 6;
        break;
    case 3:
        ctx->control->directionState = 6;
        break;
    default:
        switch (D_00CBCAD3[0]) {
        case 6:
            ctx->control->directionState = 2;
            break;
        default:
            ctx->control->directionState = 1;
            break;
        }
    }
}
