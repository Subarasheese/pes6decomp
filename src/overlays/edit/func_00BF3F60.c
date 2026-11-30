/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_player_list.h"
extern void *func_001C4730(void *dst, const void *src, u32 size);

void func_00BF3F60(s32 slot, s32 index, const EditPlayerData *player)
{
    EditPlayerList *list = &D_00CE8E20[slot];

    func_001C4730(&list->rows[index].player, player, sizeof(*player));
}
