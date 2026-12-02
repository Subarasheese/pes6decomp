#ifndef PES6_EDIT_ITEM_SELECTION_H
#define PES6_EDIT_ITEM_SELECTION_H

#include "types.h"

typedef struct {
    u8 reserved00[0x14];
    s32 active;
    u8 reserved18[8];
    s32 mode;
    u8 reserved24[0x0c];
    s32 count, selected;
} EditItemSelection;

extern EditItemSelection *func_00B9C490(void);
extern s32 func_002210F0(s32 index), func_00B94DF0(s32 index);
extern void func_00BC6B70(u32 index);
extern s32 D_00CE3F28[], D_00CE3F2C[];
extern u8 D_00CE3F30[], D_00CE3F31[];

static inline void refreshEditItem(void)
{
    EditItemSelection *page = func_00B9C490();
    D_00CE3F31[0] = 1;
    D_00CE3F30[0] = page->selected;
    D_00CE3F28[0] = func_00B94DF0(D_00CE3F30[0]);
    D_00CE3F2C[0] = func_002210F0(D_00CE3F30[0]);
    func_00BC6B70(D_00CE3F30[0]);
}

#endif
