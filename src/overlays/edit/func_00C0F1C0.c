/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(16)
#include "pes6/edit_preview_anchors.h"

const u16 D_00CBFD40[2] __attribute__((aligned(8))) = {73, 74};
const u16 D_00CBFD48[2] __attribute__((aligned(8))) = {82, 65535};
extern s32 func_001D6D30(void *group, s32 id);
extern void func_00B927D0(void *label, s32 id, s32 number);
static inline void showEditPreviewAnchors(EditComponentResources *r, EditPreviewChoice *choice,
                                          WidgetColor *color) {
    u32 index;
    const u16 *anchor;
    s32 id;
    for (index = 0; index < 2; ++index) {
        void *label;
        id = D_00CBFD40[index];
        func_00B8FD20(&r->groups[1][id], r->groups[0][40], id);
        label = r->groups[1][D_00CBFD40[index]];
        func_00BC4610(color, 1, 0);
        func_00B8FAB0(label, color);
    }
    id = func_001D6D30(r->groups[0][40], 74);
    func_00B927D0(r->groups[1][74], id, choice->placement->number + 1);
    {
        u32 slotIndex;
        anchor = D_00CBFD48;
        if ((id = *anchor) != 0xffff) {
            slotIndex = 0;
            do {
                initEditPreviewAnchor(r, slotIndex, anchor, id, 40);
                ++anchor;
                slotIndex += 2;
            } while ((id = *anchor) != 0xffff);
        }
    }
}

void func_00C0F1C0(EditComponentResources *r, EditPreviewChoice *choice) {
    WidgetColor color;
    prepareEditPreview(r, choice);
    func_00B906F0(&D_00CF2028, 0, r->groups[0][1], 1);
    func_00B90520(D_00CF2028, 2);
    bindEditPreviewCursor(D_00CF2028, r->groups[0][1], 14);
    moveEditPreviewCursor(D_00CF2028, r->groups[0][2], 14, 0);
    showEditPreviewPair(r, choice, 1, 1, 0);
    func_00B8FFF0(r->handle, &r->groups[0][39], 39);
    func_00B8FFF0(r->handle, &r->groups[0][40], 40);

    showEditPreviewAnchors(r, choice, &color);
    func_001D7D80(r->groups[0][1], 12);
    func_00B906F0(&D_00CF202C, 0, r->groups[0][1], 1);
    positionEditPreviewRow(D_00CF202C, r->groups[0][2], 11, 0);
}
