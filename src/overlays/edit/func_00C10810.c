/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_preview_screens.h"
#include "pes6/edit_action_labels.h"
const EditPreviewFrame D_00CBFC10[3]
    __attribute__((aligned(8))) = {{1, 0, 0}, {2, 0, 0}, {-1, 0, 0}};
const s32 D_00CBFC28[3] __attribute__((aligned(8))) = {0x6c000f, 0x23005e, 0x23005d};

void func_00C10810(EditComponentResources *r, EditPreviewChoice *choice, s32 parent,
                   const u16 *left, const u16 *right, const u16 *anchors) {
    EditPartPlacement *p;
    s32 j;
    u32 i;
    if (func_00B90090(r, 28)) {
        void **slot = &r->groups[0][6];
        func_00B8FFF0(r->handle, slot, 6);
        func_001D7840(*slot, 2);
        func_001D7D80(*slot, 4);
        applyEditPreviewFrames(r, D_00CBFC10);
        func_00B8FFF0(r->handle, &r->groups[0][parent], parent);
        openEditActionLabels(r, r->groups[0][parent], left);
        openEditActionLabels(r, r->groups[0][parent], right);
        for (i = 0; anchors[i] != 0xffff; ++i)
            initEditPreviewAnchor(r, i * 2, &anchors[i], anchors[i], parent);
    }

    setEditPreviewChoice(&r->groups[1][2], r->groups[0][6], choice->selection);
    {
        s32 row = choice->row;
        bindEditPreviewCursor(D_00CF2028, r->groups[0][1], 0);
        positionEditPreviewRow(D_00CF2028, r->groups[0][2], 0, row);
    }
    showEditPreviewSelection(r->handle, &r->groups[0][3], &r->groups[1][0], choice->row);
    p = choice->placement;
    func_00B8FAF0(r->groups[1][right[1]], D_00CBFC28[p->flags[13]]);
    colorEditActionLabel(r->groups[1][left[1]], choice->row == 2, p->flags[13] == 0);
    colorEditActionLabel(r->groups[1][right[1]], choice->row == 2, p->flags[13] == 0);
    func_00B8FAF0(r->groups[1][right[0]], D_00CBFC28[p->overlayEnabled]);
    colorEditActionLabel(r->groups[1][left[0]], choice->row == 1, p->overlayEnabled == 0);
    colorEditActionLabel(r->groups[1][right[0]], choice->row == 1, p->overlayEnabled == 0);

    for (j = 0; j < 2; ++j) {
        u8 visible = 0;
        if (j == 1 && choice->row == 2 && p->flags[13])
            visible = 1;
        else if (j == 0 && choice->row == 1 && p->overlayEnabled)
            visible = 1;
        func_001D7D60(r->groups[5][j * 2], visible);
        func_001D7D60(r->groups[5][j * 2 + 1], visible);
    }
    func_00C11E90(r, choice);
    func_00C13910(r, choice);
}
