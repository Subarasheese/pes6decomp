/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_clip_selection.h"

static u16 D_003E7AA0[2] __attribute__((section(".sdata"), aligned(4))) = {0x4c8, 0x4d1};
static u16 D_003E7AA4[1] __attribute__((section(".sdata"), aligned(4))) = {0x4d1};
static u16 D_00C9E968[3] __attribute__((section(".data"), aligned(8))) = {0x4c8, 0x4c9, 0x54c};
static u16 D_00C9E970[3] __attribute__((section(".data"), aligned(8))) = {0x4c6, 0x4c7, 0x56c};
static u16 D_00C9E978[4]
    __attribute__((section(".data"), aligned(8))) = {0x4c6, 0x4d0, 0x4e7, 0x4da};
static u16 D_00C9E980[5]
    __attribute__((section(".data"), aligned(8))) = {0x549, 0x548, 0x4d8, 0x4db, 0x53a};

u16 func_00BD6B20(PairedContext *ctx, s32 group) {
    u16 clip;
    s32 count = 0;
    const u16 *clips = 0;

    clip = func_00BD6E60(ctx, group);
    if (clip)
        return clip;

    switch (ctx->control->movementGroup) {
    case 6:
        switch (group) {
        case 0:
        case 1:
            count = 3;
            clips = D_00C9E968;
            break;
        case 2:
            count = 3;
            clips = D_00C9E970;
            break;
        }
        break;
    case 5:
    case 4:
    case 3:
        switch (group) {
        case 0:
        case 1:
            count = 2;
            clips = D_003E7AA0;
            break;
        case 2:
            count = 4;
            clips = D_00C9E978;
            break;
        }
        break;
    case 2:
        switch (group) {
        case 0:
        case 1:
            count = 1;
            clips = D_003E7AA4;
            break;
        case 2:
            count = 5;
            clips = D_00C9E980;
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
