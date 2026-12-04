/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"
extern void func_00BCF890(s32 slot, s32 group, s32 index);
enum { EDIT_DETAIL_ROWS = 18, EDIT_EMPTY_GROUP = 7, EDIT_EMPTY_ITEM = 8 };

void func_00B93070(s32 menu) {
    s32 slot, i;
    switch (menu) {
    case 0:
        func_00BCF890(0, 3, 0);
        slot = 1;
        i = 0;
        do {
            func_00BCF890(slot, 0, i);
            ++slot;
            ++i;
        } while (slot < EDIT_DETAIL_ROWS);
        break;
    case 1:
        slot = 0;
        i = 17;
        do {
            func_00BCF890(slot, 0, i);
            ++i;
            ++slot;
        } while (i < 29);
        func_00BCF890(slot, 4, 0);
        ++slot;
        for (; slot < EDIT_DETAIL_ROWS; ++slot)
            func_00BCF890(slot, EDIT_EMPTY_GROUP, EDIT_EMPTY_ITEM);
        break;
    case 2:
        i = 0;
        do {
            func_00BCF890(i, 1, i);
            ++i;
        } while (i < EDIT_DETAIL_ROWS);
        break;
    case 3:
        slot = 0;
        i = 18;
        do {
            func_00BCF890(slot, 1, i);
            ++i;
            ++slot;
        } while (i < 23);
        for (; slot < EDIT_DETAIL_ROWS; ++slot)
            func_00BCF890(slot, EDIT_EMPTY_GROUP, EDIT_EMPTY_ITEM);
        break;
    case 4:
        i = 0;
        do {
            func_00BCF890(i, 2, i);
            ++i;
        } while (i < 12);
        func_00BCF890(i++, 5, 0);
        for (; i < EDIT_DETAIL_ROWS; ++i)
            func_00BCF890(i, EDIT_EMPTY_GROUP, EDIT_EMPTY_ITEM);
        break;
    }
}
