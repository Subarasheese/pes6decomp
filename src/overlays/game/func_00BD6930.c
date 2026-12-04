/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_clip_selection.h"

static u16 D_003E7AA8[2] __attribute__((section(".sdata"), aligned(4))) = {0x4c8, 0x4c9};
static u16 D_003E7AAC[2] __attribute__((section(".sdata"), aligned(4))) = {0x4c6, 0x4c7};
static u16 D_003E7AB0[2] __attribute__((section(".sdata"), aligned(4))) = {0x4d0, 0x4e7};
static u16 D_003E7AB4[1] __attribute__((section(".sdata"), aligned(4))) = {0x3ff};
static u16 D_003E7AB8[1] __attribute__((section(".sdata"), aligned(4))) = {0x402};
static u16 D_00C9E990[5]
    __attribute__((section(".data"), aligned(8))) = {0x4d5, 0x511, 0x512, 0x513, 0x514};
static u16 D_00C9E9A0[4]
    __attribute__((section(".data"), aligned(8))) = {0x4d1, 0x4c8, 0x4d7, 0x505};
static u16 D_00C9E9A8[5]
    __attribute__((section(".data"), aligned(8))) = {0x4d6, 0x511, 0x512, 0x513, 0x514};
static u16 D_00C9E9B8[3] __attribute__((section(".data"), aligned(8))) = {0x400, 0x4db, 0x4fa};
static u16 D_00C9E9C0[3] __attribute__((section(".data"), aligned(8))) = {0x403, 0x4de, 0x4df};

u16 func_00BD6930(PairedContext *ctx, s32 group) {
    u16 clip;
    s32 count = 0;
    const u16 *clips = 0;

    clip = func_00BD6CD0(ctx, group);
    if (clip)
        return clip;

    switch (ctx->control->movementGroup) {
    case 6:
        switch (group) {
        case 0:
        case 1:
            count = 2;
            clips = D_003E7AA8;
            break;
        case 2:
            count = 2;
            clips = D_003E7AAC;
            break;
        }
        break;
    case 3:
    case 4:
    case 5:
        switch (group) {
        case 0:
            count = 5;
            clips = D_00C9E990;
            break;
        case 1:
            count = 4;
            clips = D_00C9E9A0;
            break;
        case 2:
            count = 2;
            clips = D_003E7AB0;
            break;
        }
        break;
    case 2:
        switch (group) {
        case 0:
            count = 5;
            clips = D_00C9E9A8;
            break;
        case 1:
            count = 1;
            clips = D_003E7AB4;
            break;
        case 2:
            count = 3;
            clips = D_00C9E9B8;
            break;
        }
        break;
    case 1:
        switch (group) {
        case 0:
        case 1:
            count = 1;
            clips = D_003E7AB8;
            break;
        case 2:
            count = 3;
            clips = D_00C9E9C0;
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
