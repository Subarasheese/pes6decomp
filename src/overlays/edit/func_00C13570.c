/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_preview_part_layout.h"

const s32 D_00CBF8D0[] = {10, 1, 2};

void func_00C13570(EditComponentResources *r, EditPreviewChoice *choice, s32 parent, s32 topFrame,
                   u16 lastFrame, const u16 *ids, const s32 *parts, s32 count) {
    s32 item;
    if (func_00B90090(r, 28)) {
        openEditPreviewFrame(r, 6);

        for (item = 0; (u32)item < 3; ++item) {
            s32 group = D_00CBF8D0[item];
            func_00B8FFF0(r->handle, &r->groups[0][group], group);
        }
        func_00B8FFF0(r->handle, &r->groups[0][parent], parent);
        func_001D7D80(r->groups[0][10], topFrame);
        openEditPartIcons(r, r->groups[0][parent], ids);
        func_00BC72C0(&D_003EB1C0, 11, r->groups[0][6], 4);
        func_00B906F0(&D_00CF2028, 0, r->groups[0][1], 1);
    }
    for (item = 0; item < count; ++item)
        setEditPreviewPart(r->groups[2][ids[item]], choice, parts[item]);
    setEditPreviewChoice(&r->groups[1][2], r->groups[0][6], choice->selection);
    showEditPreviewSelection(r->handle, &r->groups[0][3], &r->groups[1][0], choice->row);
    {
        s32 selected = choice->row;
        u16 frame;
        s32 col, row;
        if (selected == 0) {
            col = 0;
            row = 0;
            frame = 0;
        } else if (selected == count + 1) {
            col = choice->column;
            row = 0;
            frame = lastFrame;
        } else {
            col = 0;
            row = selected - 1;
            frame = 1;
        }
        bindEditPreviewCursor(D_00CF2028, r->groups[0][1], frame);
        moveEditPartCursor(D_00CF2028, r->groups[0][2], frame, col, row);
    }
}
