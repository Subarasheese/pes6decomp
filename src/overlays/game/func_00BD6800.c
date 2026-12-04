/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_clip_selection.h"

static u16 D_003E7ABC[1] __attribute__((section(".sdata"), aligned(4))) = {0x4db};
static u16 D_00C9E9C8[5]
    __attribute__((section(".data"), aligned(8))) = {0x511, 0x512, 0x513, 0x514, 0};
static u16 D_00C9E9D8[5]
    __attribute__((section(".data"), aligned(8))) = {0x511, 0x512, 0x513, 0x514, 0};
static u16 D_00C9E9E8[3] __attribute__((section(".data"), aligned(8))) = {0x4fa, 0x4d8, 0x4db};

u16 func_00BD6800(PairedContext *ctx, s32 group) {
    u16 clip = 0;
    s32 count = 0;
    const u16 *clips = 0;

    switch (ctx->control->movementGroup) {
    case 5:
    case 4:
    case 3:
        switch (group) {
        case 0:
            count = 5;
            clips = D_00C9E9C8;
            break;
        case 2:
            count = 1;
            clips = D_003E7ABC;
            break;
        }
        break;
    case 2:
        switch (group) {
        case 0:
            count = 5;
            clips = D_00C9E9D8;
            break;
        case 2:
            count = 3;
            clips = D_00C9E9E8;
            break;
        }
        break;
    }

    if (clips && count) {
        do {
            clip = clips[func_00BBB8C0(count)];
        } while (func_00B356D0(ctx, clip, count - 1));
    }
    return clip;
}
