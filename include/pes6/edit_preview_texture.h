#ifndef PES6_EDIT_PREVIEW_TEXTURE_H
#define PES6_EDIT_PREVIEW_TEXTURE_H

#include "pes6/edit_preview_part_widgets.h"
struct MenuSprite;
extern void *func_001DC900(struct MenuSprite *sprite), *func_00C18ED0(s32 index);
extern s32 func_001E6530(void *texture), func_001E6500(void *texture);
extern void func_00B90110(void *widget, s16 x, s16 y, s16 width, s16 height),
    func_00B90180(WidgetGeometry *widget, s32 x, s32 y, s32 width, s32 height);
extern void func_00C12AE0(WidgetGeometry *image, EditPreviewChoice *choice, s32 page,
                          const WindowBounds *parent);
static inline f32 editPreviewClamp(f32 value, f32 low, f32 high) {
    return value > high ? high : (value < low ? low : value);
}

#endif
