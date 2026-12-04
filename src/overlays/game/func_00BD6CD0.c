/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_clip_selection.h"

static u16 D_003E7A88[1] __attribute__((section(".sdata"), aligned(4))) = {0x4c9};
static u16 D_003E7A8C[1] __attribute__((section(".sdata"), aligned(4))) = {0x4c7};
static u16 D_003E7A90[2] __attribute__((section(".sdata"), aligned(4))) = {0x4e3, 0x509};
static u16 D_003E7A94[2] __attribute__((section(".sdata"), aligned(4))) = {0x50b, 0x50c};
static u16 D_003E7A98[2] __attribute__((section(".sdata"), aligned(4))) = {0x4e2, 0x4e0};
static u16 D_003E7A9C[1] __attribute__((section(".sdata"), aligned(4))) = {0x4e1};

u16 func_00BD6CD0(PairedContext *ctx, s32 group) {
    u16 clip = 0;
    s32 count;
    const u16 *clips;

    if (func_00BD44E0(ctx, 2) == 1) {
        count = 0;
        clips = 0;
        switch (ctx->control->movementGroup) {
        case 6:
        case 5:
        case 4:
            switch (group) {
            case 0:
            case 1:
                count = 1;
                clips = D_003E7A88;
                break;
            case 2:
                count = 1;
                clips = D_003E7A8C;
                break;
            }
            break;
        case 3:
            switch (group) {
            case 0:
            case 1:
                count = 2;
                clips = D_003E7A90;
                break;
            case 2:
                count = 2;
                clips = D_003E7A94;
                break;
            }
            break;
        case 2:
            switch (group) {
            case 0:
            case 1:
                count = 2;
                clips = D_003E7A98;
                break;
            case 2:
                count = 1;
                clips = D_003E7A9C;
                break;
            }
            break;
        }

        if (clips && count) {
            do {
                clip = clips[func_00BBB8C0(count)];
            } while (func_00B356D0(ctx, clip, count - 1));
        }
    }
    return clip;
}
