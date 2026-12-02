/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/team_texture_pixels.h"
#include "pes6/heap.h"

extern void func_001E88B0(void *texture, u8 *pixels, const WidgetRect *rect);
extern void func_001E8650(void *texture, u32 *palette);

void func_001F6000(void)
{
    s32 x, y;
    UiTexture *texture;
    u8 *memory = func_00154070(TEAM_TEXTURE_SIDE * STRIP_CROP_HEIGHT + TEAM_TEXTURE_SIDE * TEAM_TEXTURE_SIDE);
    u8 *pixels = memory + TEAM_TEXTURE_SIDE * STRIP_CROP_HEIGHT;
    u8 *src = (u8 *)D_003E9974->workPixels;
    u8 *dst = memory;
    f32 xScale = (f32)STRIP_CROP_WIDTH / TEAM_TEXTURE_SIDE;
    f32 yScale = 1.0f;

    for (y = 0; y < STRIP_CROP_HEIGHT; y++) {
        u8 *row = src + STRIP_CROP_WIDTH * (s16)((f32)y * yScale);
        for (x = 0; x < TEAM_TEXTURE_SIDE; x++)
            *dst++ = row[(s16)((f32)x * xScale)];
    }
    src = memory;
    dst = pixels;
    /* The inclusive source bounds copy row zero into the row below the resampled image. */
    for (y = 0; y < TEAM_TEXTURE_SIDE; y++) {
        if (y > STRIP_CROP_HEIGHT) {
            dst += TEAM_TEXTURE_SIDE;
            continue;
        }
        for (x = 0; x < TEAM_TEXTURE_SIDE; x++) {
            if (x <= TEAM_TEXTURE_SIDE)
                *dst++ = *src++;
            else
                dst++;
        }
    }
    texture = func_001E6D00(func_001515E0(0, D_003E9974->key, TEAM_TEXTURE_INDEX8,
        TEAM_TEXTURE_SIDE, TEAM_TEXTURE_SIDE));
    func_001E88B0(texture, pixels, 0);
    func_001E8650(texture, D_003E9974->workPalette);
    Pes6Heap_Free(memory);
}
