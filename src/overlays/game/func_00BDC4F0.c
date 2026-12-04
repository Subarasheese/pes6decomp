/* compiler: mwcc-3.0.1b210 */
#include "pes6/paired_player_action.h"
extern void func_00BDC140(PairedContext *ctx), func_00BDBFD0(PairedContext *ctx);
extern void func_00BDBEA0(struct ClipTransitionActor **actor);

void func_00BDC4F0(const u8 *playerId) {
    PairedContext *ctx = func_00B2A420(*playerId);
    switch ((u16)ctx->actor->action) {
    case 0:
        func_00BDC140(ctx);
        return;
    case 1:
        func_00BDBFD0(ctx);
        return;
    case 2:
        func_00BDBEA0(&ctx->clipActor);
        return;
    }
}
