/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_partner_position.h"

extern s32 func_00BD8910(f32 ax, f32 az, f32 bx, f32 bz, f32 cx, f32 cz, f32 dx, f32 dz);

s32 func_00BD8510(PairedContext *ctx, f32 *targetX, f32 *targetZ) {
    PairedContext *lead = func_00B2A420(func_00BF6270());
    u32 dx, dz;
    s32 changed = 0;

    if (ctx->matchPlayer->team == lead->matchPlayer->team)
        return 0;

    dx = (s32)(*targetX - *(const volatile f32 *)D_00CBCAD8);
    dz = (s32)(*targetZ - *(const volatile f32 *)D_00CBCADC);
    if ((s32)(dx * dx + dz * dz) < 0x400000) {
        if (ctx->actor->z > 0.0f)
            *targetZ = 4364.5f;
        else
            *targetZ = -4364.5f;
        changed = 1;
    }

    if (func_00BD8910(ctx->actor->x, ctx->actor->z, *targetX, *targetZ, lead->actor->x,
                      lead->actor->z, D_00CBCAD8[0], D_00CBCADC[0])) {
        changed = 1;
        *targetZ = -*targetZ;
    }

    if (*targetX > 13465.0f) {
        *targetX = 13465.0f;
        changed = 1;
    } else if (*targetX < -13465.0f) {
        *targetX = -13465.0f;
        changed = 1;
    }
    if (*targetZ > 8729.0f) {
        *targetZ = 8729.0f;
        changed = 1;
    } else if (*targetZ < -8729.0f) {
        *targetZ = -8729.0f;
        changed = 1;
    }
    return changed;
}
