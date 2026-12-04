/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(16)
#include "pes6/edit_action_index.h"
u8 func_00C13EA0(EditPreviewChoice *choice, s32 action) {
    s32 index = editActionIndex(action);
    switch (action) {
    default:
        return choice->placement->flags[index];
    case 0:
        return choice->base[index]->enabled;
    case 1:
    case 2:
    case 3:
    case 4:
        return choice->first[index]->enabled;
    case 5:
    case 6:
    case 7:
    case 8: {
        EditNamedStyle *style = choice->second[index];
        if (!style)
            return 0;
        return style->enabled;
    }
    }
}
