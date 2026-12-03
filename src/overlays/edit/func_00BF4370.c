/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_player_list.h"
extern void *func_001C4730(void *dst, const void *src, u32 size);

void func_00BF4370(s32 slot)
{
    EditPlayerList *list = &D_00CE8E20[slot];

    func_001C4730(&list->active, &list->rows[list->selected], sizeof(EditPlayerRow));
}
