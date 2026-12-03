/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_player_list.h"

void func_00BF3EA0(s32 slot)
{
    EditPlayerList *list = &D_00CE8E20[slot];
    s32 selected = list->selected;
    s32 first = list->first;

    if (selected < list->count - 1) {
        ++selected;
        if (((const EditPlayerRow *)list + selected)->id >= 0xfffc)
            ++selected;
        if (selected >= first + list->visible)
            first = selected - (list->visible - 1);
    }
    list->selected = selected;
    list->first = first;
}
