/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_opening.h"

extern u8 D_00591BE4[];
extern void func_00B35E10(PairedContext *, f32 *x, f32 *z), func_00B84FD0(PairedContext *);
extern s32 func_00B84E00(PairedContext *);

void func_00B84BA0(PairedContext *ctx) {
    f32 x, z;
    PairedActor *actor;
    PairedControl *control;

    func_00B2A420(func_00BF6270());
    func_00B84FD0(ctx);
    func_00B35E10(ctx, &x, &z);
    if (!(x * ctx->actor->x <= 0.0f))
        func_00BD3BA0(ctx, 0, 1);
    actor = ctx->actor;
    func_00BD3CF0(ctx, actor->aimX, actor->aimZ);
    control = ctx->control;
    if (control->mode12 == 5) {
        ctx->actor->role = 0;
        ctx->actor->action = 0;
    } else if (control->movementGroup != 1) {
        func_00BD3BE0(ctx, (u8)func_00B84E00(ctx));
    } else if (control->mode12 == 4) {
        actor = ctx->actor;
        if ((u32)func_009B33A0((struct Pes6MatchPlayer *)actor, (s32)actor->aimX,
                               (s32)actor->aimZ) > 7680 * 7680 &&
            ctx->actor->field50++ > D_00591BE4[0] * 2)
            func_00BD3BE0(ctx, 2);
    }
}
