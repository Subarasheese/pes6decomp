/* compiler: mwcc-3.0.1b210 */
#include "pes6/team_texture_pixels.h"
#include "pes6/heap.h"

extern s32 func_002EDE90(s32 id), func_002EDF80(s32 id);
extern void *func_002EE060(s32 id), *func_002EE160(s32 id);
extern void *memcpy(void *dst, const void *src, u32 bytes);

MenuTextureResource *func_00266070(s32 id, s32 sizeIndex)
{
    TexturePixelSize full, cropped;
    WidgetRect rect;
    u8 pixels[TEAM_TEXTURE_SIDE * TEAM_TEXTURE_SIDE];
    u32 palette[TEAM_TEXTURE_PALETTE_SIZE];
    s32 format, key;
    void *texture;
    MenuTextureResource *result;
    if (func_002EDE90(id) == 0)
        return 0;
    format = func_002EDF80(id);
    memcpy(pixels, func_002EE060(id), sizeof(pixels));
    memcpy(palette, func_002EE160(id), sizeof(palette));
    key = func_00264F70(id, 2, sizeIndex);
    rect.width = full.width = D_003AB028[1].width;
    rect.height = full.height = D_003AB028[1].height;
    rect.x = 0;
    rect.y = 0;
    texture = func_001E8350(key, format, &rect, pixels, palette);
    if (sizeIndex == 0) {
        s32 copyKey = func_00264F20();
        func_001E81B0(key, copyKey, 2);
        func_001E6C50(texture);
        texture = func_001E6E10(copyKey);
        func_001E8B90(texture, pixels, &rect);
        func_001E8740(texture, palette);
        func_001E6C50(texture);
        cropped.width = D_003AB028[0].width;
        cropped.height = D_003AB028[0].height;
        texture = func_001E8200(2, pixels, 2, palette, key, &full, &cropped);
    }
    if (texture == 0)
        return 0;
    result = Pes6Heap_Alloc(1, sizeof(*result));
    func_001BB400(&result->link, result);
    result->references = 1;
    result->key = key;
    result->texture = texture;
    result->id = id;
    result->sizeIndex = sizeIndex;
    result->binding = 0;
    return result;
}
