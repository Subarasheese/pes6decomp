#ifndef PES6_EDIT_ACTION_INDEX_H
#define PES6_EDIT_ACTION_INDEX_H

#include "pes6/edit_preview_part_color.h"

extern s32 func_00C13F80(s32 option);
extern u8 func_00C13EA0(EditPreviewChoice *choice, s32 action);
#ifdef EDIT_ACTION_INDEX_FUNCTION
s32 EDIT_ACTION_INDEX_FUNCTION(s32 option)
#else
static inline s32 editActionIndex(s32 option)
#endif
{
    switch (option) {
    case 0:
        return 0;
    case 1:
    case 2:
    case 3:
    case 4:
        return option - 1;
    case 5:
    case 6:
    case 7:
    case 8:
        return option - 5;
    case 9:
        return 8;
    case 10:
        return 13;
    case 11:
        return 12;
    }
    return 0;
}

#endif
