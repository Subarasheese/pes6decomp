/* compiler: mwcc-3.0.1b151 */
#include "pes6/edit_preview_player.h"

extern s32 func_00BCA8C0(void *info);

s32 func_00BC86E0(s32 preview)
{
    EditPreviewSlot *slot = &D_00CE4F40[preview];
    s32 index = Pes6MatchPlayer_Index(slot->player);
    Pes6MatchPlayer *player = Pes6MatchPlayers + index;
    return func_00BCA8C0(player->info);
}
