#ifndef PES6_EDIT_PREVIEW_PART_COLOR_H
#define PES6_EDIT_PREVIEW_PART_COLOR_H

#include "pes6/widget_color.h"
typedef struct {
    u16 r : 5, g : 5, b : 5, a : 1;
} EditPackedColor;
typedef struct {
    u8 reserved00[0x1e];
    EditPackedColor colors[6];
    u8 reserved2a[9];
    u8 row, number, style;
} EditPartPlacement;
typedef struct {
    u8 reserved00[2], enabled, reserved03[5];
    WidgetColor primary[4];
    u8 reserved18[8];
    WidgetColor secondary[4];
} EditPreviewStyle;
typedef struct {
    EditPartPlacement *placement;
    EditPreviewStyle *first[4];
    u8 reserved14[8];
    EditPreviewStyle *second[4];
    u8 reserved2c[0x2c8 - 0x2c];
    u32 selection;
    u8 reserved2cc[0x2e4 - 0x2cc];
    s32 column, row, firstRow;
} EditPreviewChoice;
extern void func_00BC4040(const EditPackedColor *packed, WidgetColor *out);
extern s32 func_00C16050(const EditPartPlacement *placement),
    func_00C16060(const EditPartPlacement *placement);
extern void *func_001C4730(void *out, const void *in, u32 size);
extern s32 func_00C13D20(EditPreviewChoice *choice, s32 part, WidgetColor *color);

#endif
