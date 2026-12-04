/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(24)
#include "pes6/edit_named_preview.h"

void func_00C13C80(EditPreviewChoice *choice, s32 *group, u16 *anchor) {
    switch (choice->action) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
        *group = 29;
        *anchor = 72;
        break;
    case 3:
    case 8:
        *group = 29;
        if (choice->placement->alternateAnchor == 1)
            *anchor = 73;
        else
            *anchor = 90;
        break;
    case 4:
        *group = 9;
        *anchor = 8;
        break;
    case 10:
        *group = 9;
        *anchor = 7;
        break;
    }
}
