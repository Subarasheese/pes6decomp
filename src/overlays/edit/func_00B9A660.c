/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/edit_item_selection.h"

extern s32 func_00BCF3A0(s32 buttons), func_002D78E0(s32 index);
extern void SD_call(u32 sound);

s32 func_00B9A660(void)
{
    EditItemSelection *page;
    s32 count;
    s32 result;

    page = func_00B9C490();
    count = page->count;
    result = 0;
    if (func_00BCF3A0(0x1000) != 0) {
        if (page->active != 0 || page->mode != 2) {
            SD_call(0x84028400);
            result = 1;
        }
    } else if (func_00BCF3A0(0x4000) != 0) {
        SD_call(0x84008401);
        result = 2;
    } else if (func_00BCF3A0(0x80) != 0) {
        SD_call(0x8400f803);
        do {
            s32 next = page->selected + (count - 1);
            page->selected = next;
            page->selected = next % count;
        } while (func_002D78E0(page->selected) != 0);
        refreshEditItem();
    } else if (func_00BCF3A0(0x400) != 0) {
        SD_call(0x8400f803);
        do {
            s32 next = page->selected + 1;
            page->selected = next;
            page->selected = next % count;
        } while (func_002D78E0(page->selected) != 0);
        refreshEditItem();
    }
    return result;
}
