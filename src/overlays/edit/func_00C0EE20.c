/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(16)
#include "pes6/edit_preview_part_widgets.h"

const s32 D_00CBF8C0[4] = {0x006b000b, 0x006b0003, 0x006b000c, 0x006b0004};

void func_00C0EE20(EditComponentResources *r, EditPreviewChoice *choice) {
    prepareEditPreview(r, choice);
    placeEditPreviewCursor(r, choice->column, choice->enabled);
    showEditPreviewPair(r, choice, 0, 3, 2);
}
