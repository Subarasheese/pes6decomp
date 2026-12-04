#ifndef PES6_MODEL_PALETTE_H
#define PES6_MODEL_PALETTE_H

#include "pes6/texture_palette.h"
enum { PALETTE_TEXTURE_ID = 0x2751 };
extern Pes6TextureFile *D_00520310[];
extern void *D_00520314[], *D_00520318[];
extern u16 D_0052031C[], D_0052031E[];
extern s16 D_0051FFB2[];
Pes6TextureFile *func_001454C0(s32 id);
ImageVertexColor *func_0014AE80(Pes6TextureFile *texture);
void func_00145590(Pes6TextureFile *texture), func_00147010(Pes6TextureFile *texture, s32 id);
void Pes6Heap_Free(void *pointer);
void *func_00153FE0(s32 heap, s32 size);
void func_0014E3B0(ImageVertexColor *palette, s32 count, s32 red, s32 green, s32 blue);
void func_0014E4E0(const ImageVertexColor *saved, ImageVertexColor *palette, s32 count,
                   const PaletteColor *to, s32 phase, s32 duration);
static inline s32 blendPaletteChannel(s32 from, s32 to, s32 phase, s32 duration) {
    return from + phase * (to - from) / duration;
}
static inline void usePaletteTexture(Pes6TextureFile *texture) {
    Pes6TextureFile *old = func_001454C0(PALETTE_TEXTURE_ID);
    if (old)
        func_00145590(old);
    if (D_00520318[0]) {
        func_001C4730(D_00520314[0], D_00520318[0], D_0052031E[0]);
        Pes6Heap_Free(D_00520318[0]);
    }
    D_00520314[0] = 0;
    D_00520318[0] = 0;
    func_00147010(texture, PALETTE_TEXTURE_ID);
    func_00145750(texture);
    D_00520314[0] = Pes6Texture_GetClut(texture);
    D_0052031C[0] = func_00150110(texture);
    D_0052031E[0] = func_00150150(texture);
    D_00520318[0] = func_00153FE0(D_0051FFB2[0], D_0052031E[0]);
    func_001C4730(D_00520318[0], D_00520314[0], D_0052031E[0]);
    func_001453E0(PALETTE_TEXTURE_ID);
    Pes6TextureCache_Invalidate(PALETTE_TEXTURE_ID);
}

#endif
