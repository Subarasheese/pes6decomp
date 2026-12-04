/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_preview_screens.h"
#include "pes6/menu_sprite_texture.h"
extern MenuSprite *func_00C191C0(s32 slot);
const s32 D_00CBFD08[3] __attribute__((aligned(8))) = {27, 31, 29};
const u16 D_00CBFD18[3] __attribute__((aligned(8))) = {78, 79, 80};

void func_00C0FEB0(EditComponentResources *r, EditPreviewChoice *choice) {
    u32 i;
    func_00C10030(r, choice);
    func_00B90520(D_00CF2028, 1);
    func_001D7D80(r->groups[0][34], 1);
    func_001D7D80(r->groups[0][35], 1);
    for (i = 0; i < 3; ++i) {
        u16 id = D_00CBFD18[i];
        if (func_00B8F980(&r->groups[2][id], r->groups[0][35], id, 1, 1)) {
            WidgetGeometry *widget = func_00B8F8D0(r->groups[2][D_00CBFD18[i]], 0);
            func_001EEAC0(widget, func_001DC900(func_00C191C0(D_00CBFD08[i])));
        }
    }
    if (!D_00CF202C) {
        func_001D7D80(r->groups[0][1], 16);
        func_00B906F0(&D_00CF202C, 0, r->groups[0][1], 1);
    }
    func_001D7D80(r->groups[0][2], 16);
    func_00B90560(D_00CF202C, r->groups[0][2], 2, 0, choice->textureRow);
}
