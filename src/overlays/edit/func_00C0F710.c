/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(16)
#include "pes6/edit_preview_part_widgets.h"

void func_00C0F710(EditComponentResources *r, EditPreviewChoice *choice) {
    prepareEditPreview(r, choice);
    func_00B906F0(&D_00CF2028, 0, r->groups[0][1], 1);
    func_00B90520(D_00CF2028, 2);
    bindEditPreviewCursor(D_00CF2028, r->groups[0][1], 14);
    moveEditPreviewCursor(D_00CF2028, r->groups[0][2], 14, 0);
    showEditPreviewPair(r, choice, 1, 1, 0);
    func_00B8FFF0(r->handle, &r->groups[0][37], 37);
    func_00B8FFF0(r->handle, &r->groups[0][38], 38);

    func_001D7D80(r->groups[0][1], 11);
    func_00B906F0(&D_00CF202C, 0, r->groups[0][1], 1);
    positionEditPreviewRow(D_00CF202C, r->groups[0][2], 11, choice->placement->row - 1);
}
