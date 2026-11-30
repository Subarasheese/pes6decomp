/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_player_list.h"
extern void *func_001C48E8(void *dst, s32 value, u32 size);

void func_00BF5950(s32 slot)
{
    EditPlayerList *list = &D_00CE8E20[slot];

    func_001C48E8(list, 0, sizeof(EditPlayerList));
    list->marker = 0xffff;
}
