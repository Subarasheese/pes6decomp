#ifndef PES6_UI_TEXTURE_TRANSFORM_H
#define PES6_UI_TEXTURE_TRANSFORM_H
#include "pes6/ui_texture_format.h"
#include "pes6/heap.h"
typedef struct {
    f32 x, y;
} TextureScale;
extern Pes6TextureFile *func_0014AEE0(s32 key, s32 newKey);
extern void func_001540D0(s32 heap);
extern UiTexture *func_001E7E00(UiTexture *texture, const TextureScale *scale,
                                const TexturePixelSize *size, s32 key, s32 heap);
extern UiTexture *func_001E7FE0(UiTexture *texture, s32 shear, u16 rows, const s16 *width, s32 key,
                                s32 heap);
extern s32 func_001E6530(void *texture), func_001E6500(void *texture);
extern UiTexture *func_001E9130(UiTexture *texture, const TextureScale *scale,
                                const TexturePixelSize *size, s32 key, s32 heap);
extern UiTexture *func_001E96B0(UiTexture *texture, const TextureScale *scale,
                                const TexturePixelSize *size, s32 key, s32 heap);
extern UiTexture *func_001EA050(UiTexture *texture, s32 shear, u16 rows, const s16 *width, s32 key,
                                s32 heap);
extern UiTexture *func_001EA450(UiTexture *texture, s32 shear, u16 rows, const s16 *width, s32 key,
                                s32 heap);
static inline s32 freeTransformTextureKey(void) {
    enum { FIRST_TRANSFORM_TEXTURE = 0x7116, TRANSFORM_TEXTURE_COUNT = 40 };
    s32 key;
    for (key = 0; key < TRANSFORM_TEXTURE_COUNT; key++)
        if (!func_001E6E10(FIRST_TRANSFORM_TEXTURE + key)) {
            key += FIRST_TRANSFORM_TEXTURE;
            break;
        }
    return key;
}
extern UiTexture *func_001E8FF0(s32 textureKey, s32 entry, s32 heap);
#if defined(UI_TEXTURE_COPY_ON_HEAP_FUNCTION)
UiTexture *UI_TEXTURE_COPY_ON_HEAP_FUNCTION(s32 sourceKey, s32 entry, s32 original)
#elif defined(UI_TEXTURE_COPY_FUNCTION)
UiTexture *UI_TEXTURE_COPY_FUNCTION(s32 textureKey, s32 entry)
#else
static inline UiTexture *duplicateTextureForKey(s32 textureKey, s32 entry)
#endif
{
    UiTexture *result;
    Pes6TextureFile *handle;
#ifndef UI_TEXTURE_COPY_ON_HEAP_FUNCTION
    s32 original;
#endif
    s32 current;
#ifdef UI_TEXTURE_COPY_ON_HEAP_FUNCTION
    s32 textureKey=sourceKey;
#else
    original = func_001540C0();
#endif
    result = 0;
    if (func_001E6E10(textureKey) != 0) {
        current = func_001540C0();
        func_001540D0(original);
        handle = func_0014AEE0(textureKey, entry);
        if (handle != 0)
            result = func_001E6D00(handle);
        func_001540D0(current);
    }
    return result;
}
#if !defined(UI_TEXTURE_COPY_FUNCTION) && !defined(UI_TEXTURE_COPY_ON_HEAP_FUNCTION)
static inline UiTexture *duplicateTransformTexture(UiTexture *texture, s32 key) {
    duplicateTextureForKey(texture->file->cacheKey, key);
    return func_001E6E10(key);
}
#endif
#endif
