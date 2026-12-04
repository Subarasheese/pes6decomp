/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_preview_texture.h"

void func_00C12AE0(WidgetGeometry *image, EditPreviewChoice *choice, s32 page,
                   const WindowBounds *parent) {
    void *texture = func_001DC900(func_00C18ED0(page));
    if (texture) {
        EditNamedStyle *style = choice->second[page];
        WindowBounds box;
        f32 width, height, scale;
        func_001C4730(&box, parent, sizeof(box));
        func_001EEAC0(image, texture);
        width = editPreviewClamp((u32)func_001E6530(texture), 1.0f, 1023.0f);
        height = editPreviewClamp((u32)func_001E6500(texture), 1.0f, 1023.0f);
        scale = (f32)(u32)style->scale / 128.0f;
        box.width = (width - 1.0f) * scale;
        box.height = height * scale;
        if (page != 3) {
            box.x += style->x;
            box.y += style->y;
        } else {
            f32 original = box.width;
            box.x += style->x - 32;
            box.y += style->y - 96;
            box.width = editPreviewClamp(box.width, 0.0f, 128 - style->x);
            if (original > 96.0f)
                width *= box.width / original;
        }
        func_00B90180(image, (s32)box.x, (s32)box.y, (s32)box.width, (s32)box.height);
        func_00B90110(image, 0, 0, (s16)width, (s16)height);
    }
}
