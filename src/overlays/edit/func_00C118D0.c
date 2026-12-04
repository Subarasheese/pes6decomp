/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_preview_anchors.h"
#include "pes6/edit_preview_screens.h"

const s32 D_00CBFA00[2] = {1, 2};
static inline void openEditActionLabels(EditComponentResources *r, void *parent, const u16 *ids) {
    while (*ids != 0xffff) {
        u16 id = *ids;
        func_00B8FD20(&r->groups[1][id], parent, id);
        ++ids;
    }
}
void func_00C118D0(EditComponentResources *r, EditPreviewChoice *choice, s16 frame, s32 parent,
                   const u16 *left, const u16 *right, const u16 *anchors, const s32 *actions) {
    u32 i;
    s32 row;
    if (func_00B90090(r, 28) == 1) {
        void **slot;
        for (i = 0; i < 2; ++i) {
            s32 group = D_00CBFA00[i];
            func_00B8FFF0(r->handle, &r->groups[0][group], group);
        }
        func_00B8FFF0(r->handle, &r->groups[0][parent], parent);
        slot = &r->groups[0][6];
        func_00B8FFF0(r->handle, slot, 6);
        func_001D7840(*slot, 2);
        func_001D7D80(*slot, frame);
        openEditActionLabels(r, r->groups[0][parent], left);
        openEditActionLabels(r, r->groups[0][parent], right);
        {
            u32 anchorIndex;
            for (anchorIndex = 0; anchors[anchorIndex] != 0xffff; ++anchorIndex)
                initEditPreviewAnchor(r, anchorIndex * 2, &anchors[anchorIndex],
                                      anchors[anchorIndex], parent);
        }
    }
    setEditPreviewChoice(&r->groups[1][2], r->groups[0][6], choice->selection);
    {
        s32 offset;
        const s32 *action;
        if (*actions != 12) {
            offset = 0;
            action = actions;
            do {
                func_00C11C90(r, choice, *action, *right, *left, offset);
                ++actions;
                offset += 2;
                ++left;
                ++right;
                ++action;
            } while (*actions != 12);
        }
    }
    row = choice->row;
    bindEditPreviewCursor(D_00CF2028, r->groups[0][1], 0);
    positionEditPreviewRow(D_00CF2028, r->groups[0][2], 0, row);
    showEditPreviewSelection(r->handle, &r->groups[0][3], &r->groups[1][0], choice->row);
}
