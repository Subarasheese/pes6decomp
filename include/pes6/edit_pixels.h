#ifndef PES6_EDIT_PIXELS_H
#define PES6_EDIT_PIXELS_H

#include "pes6/edit_viewport.h"
#include "pes6/widget_color.h"
#include "pes6/texture_palette.h"

typedef struct {
    EditPixel min, max, selectionSize;
    u8 *working;
    EditPixel imageSize;
    u32 bytes;
    u8 reserved18[4];
    u8 *savedImage, *selection;
    u8 mode;
} EditSelectionBuffer;

typedef struct {
    u8 reserved00[12];
    EditPixel size;
    u32 bytes;
    u8 *mask;
    s32 clutBytes;
    WidgetColor *clut;
    u8 reserved20[8];
    s16 *rows[2];
    u8 reserved30[4];
    s16 opacity;
    s8 step;
} EditMask;

typedef struct {
    u8 reserved00[8];
    Pes6TextureFile *texture;
} EditTextureResource;

typedef struct {
    EditTextureResource *resource;
    u8 *pixels;
    WidgetColor *clut;
    u8 reserved0c[12];
} EditTextureLayer;

typedef char check_edit_mask_size[sizeof(EditMask) == 0x38 ? 1 : -1];
typedef char check_edit_texture_layer_size[sizeof(EditTextureLayer) == 0x18 ? 1 : -1];
extern EditSelectionBuffer D_0058CF48[];
extern EditMask D_0058CF80[];
extern EditTextureLayer D_0058D204[];
extern void func_00259CB0(EditPixel *pixel), func_0025ED00(s32 layer, EditPixel *size);
extern s32 func_00259B30(const EditPixel *pixel);
extern void func_0025EC20(s32 layer);
extern s32 func_0025EC50(s32 layer), func_0025EC80(s32 layer);
extern WidgetColor *func_0025EC60(s32 layer);
extern u8 *func_0025ECE0(s32 layer);

#endif
