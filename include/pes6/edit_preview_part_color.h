#ifndef PES6_EDIT_PREVIEW_PART_COLOR_H
#define PES6_EDIT_PREVIEW_PART_COLOR_H

#include "pes6/widget_color.h"
typedef struct {
    u16 r : 5, g : 5, b : 5, a : 1;
} EditPackedColor;
typedef struct {
    u8 reserved00[0x1e];
    EditPackedColor colors[6];
    union {
        u8 flags[14];
        struct {
            u8 reserved2a[9], row, number, style;
        };
    };
    u8 alternateAnchor, overlayEnabled;
} EditPartPlacement;
typedef struct {
    s8 x, y;
    u8 enabled, texture, reserved04[4];
    WidgetColor primary[4];
} EditPreviewStyle;
typedef struct {
    s8 x, y;
    u8 enabled, font, scale;
    s8 tracking;
    u16 name[13];
    WidgetColor secondary[4];
} EditNamedStyle;
typedef struct {
    EditPartPlacement *placement;
    EditPreviewStyle *first[4];
    EditPreviewStyle *base[1];
    u8 reserved18[4];
    EditNamedStyle *second[4];
    u8 reserved2c[0x2c8 - 0x2c];
    u32 selection;
    u8 reserved2cc[8];
    s32 part, page, action;
    u8 reserved2e0[4];
    s32 column, row, firstRow;
    u8 reserved2f0;
    s8 textureRow;
} EditPreviewChoice;
extern EditPreviewChoice *func_00C1A790(void);
extern void func_00BC4040(const EditPackedColor *packed, WidgetColor *out);
extern s32 func_00C16050(const EditPartPlacement *placement),
    func_00C16060(const EditPartPlacement *placement);
extern void *func_001C4730(void *out, const void *in, u32 size);
extern s32 func_00C13D20(EditPreviewChoice *choice, s32 part, WidgetColor *color);

#endif
