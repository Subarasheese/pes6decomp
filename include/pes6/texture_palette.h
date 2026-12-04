#ifndef PES6_TEXTURE_PALETTE_H
#define PES6_TEXTURE_PALETTE_H

#include "pes6/texture_color.h"

/* The two offsets are relative to the start of the texture header. */
typedef struct Pes6TextureFile {
    u8 reserved00[8];
    u32 byteSize;
    s32 cacheKey;
    u16 pixelOffset, clutOffset, width, height;
    u8 reserved18, format;
} Pes6TextureFile;
enum { INDEXED4 = 20, INDEXED8 = 19 };
ImageVertexColor *Pes6Texture_GetClut(Pes6TextureFile *texture);
void *Pes6Texture_GetPixels(Pes6TextureFile *texture);
s32 Pes6Texture_GetCacheKey(Pes6TextureFile *texture), Pes6Texture_GetPsm(Pes6TextureFile *texture);
s32 func_001454B0(Pes6TextureFile *texture), func_001454A0(Pes6TextureFile *texture);
s32 func_00150110(Pes6TextureFile *texture), func_00150150(Pes6TextureFile *texture);
Pes6TextureFile *func_00151600(s32 group, s32 id, s32 format, s32 width, s32 height, s32 option,
                               s32 allocate);
void *func_001C4730(void *dest, const void *src, u32 bytes);
void Pes6TextureCache_Invalidate(s32 id), func_001453E0(s32 id),
    func_00145750(Pes6TextureFile *texture);
extern const s32 D_00376A70[4];
static inline u8 clutIndex(u8 index) {
    s32 i = (u8)index;
    return i + D_00376A70[(i % 32) / 8];
}

#endif
