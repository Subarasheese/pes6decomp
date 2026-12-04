/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(16)
#include "pes6/edit_preview_part_widgets.h"

const EditPreviewFrame D_00CBFD20[4] = {{1, 14, 0}, {2, 14, 0}, {46, 0, 0}, {-1, 0, 0}};

void func_00C0EA80(EditComponentResources *r, EditPreviewChoice *choice) {
    prepareEditPreview(r, choice);
    placeEditPreviewCursor(r, choice->column, choice->enabled);
    showEditPreviewPair(r, choice, 0, 5, 4);
}
