/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(16)
#include "pes6/edit_preview_part_widgets.h"

void func_00C0FB20(EditComponentResources *r, EditPreviewChoice *choice) {
    prepareEditPreview(r, choice);
    placeEditPreviewCursor(r, choice->column, choice->enabled);
    showEditPreviewPair(r, choice, 1, 1, 0);
}
