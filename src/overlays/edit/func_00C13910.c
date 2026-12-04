/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_named_preview.h"

void func_00C13910(EditComponentResources *r, EditPreviewChoice *choice) {
    s32 group = 29;
    u16 anchor = 72;
    WindowBounds bounds;
    if (choice->action == 12) {
        if (D_00CF202C)
            func_00B90540(D_00CF202C, 0);
        return;
    }
    func_00C13C80(choice, &group, &anchor);
    {
        void *parent = r->groups[0][group];
        u16 id = anchor;
        if (!D_00CF202C && func_00B906F0(&D_00CF202C, 5, parent, id) == 1) {
            func_00B90520(D_00CF202C, 1);
            func_00B90550(D_00CF202C, func_001D79A0(parent, id) - 2.0f);
        }
    }
    func_001D7A20(r->groups[0][group], &bounds, anchor);
    {
        s32 index = func_00C13F80(choice->action);
        switch (choice->action) {
        case 0: {
            EditPreviewStyle *style = choice->base[index];
            bounds.x += style->x;
            bounds.y += style->y;
            bounds.width = 32.0f;
            bounds.height = 32.0f;
            break;
        }
        case 1:
        case 2:
        case 3:
        case 4: {
            EditPreviewStyle *style = choice->first[index];
            if (choice->action != 4) {
                bounds.x += style->x;
                if (choice->action == 3)
                    bounds.x -= 32.0f;
            }
            bounds.width = 32.0f;
            bounds.height = 32.0f;
            bounds.y += style->y;
            if (style->y >= 96)
                bounds.y -= 96.0f;
            break;
        }
        case 5:
        case 6:
        case 7:
        case 8: {
            EditNamedStyle *style = choice->second[index];
            WindowBounds text;
            f32 scale;
            bounds.x += style->x;
            bounds.y += style->y;
            if (style->y >= 96) {
                bounds.x -= 32.0f;
                bounds.y -= 96.0f;
            }
            func_00C157B0(style, &text, 1);
            scale = (f32)(u32)style->scale / 128.0f;
            bounds.width = (text.width - 1.0f) * scale;
            bounds.height = text.height * scale;
            break;
        }
        case 9:
        case 11:
            func_00B90540(D_00CF202C, 0);
            return;
        }
    }
    func_00B906A0(D_00CF202C, &bounds);
    func_00B90540(D_00CF202C, func_00C13EA0(choice, choice->action));
}
