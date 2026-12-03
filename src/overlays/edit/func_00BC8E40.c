/* compiler: mwcc-3.0.1b151 */
#include "pes6/edit_preview_player.h"

extern void func_00BCA970(Pes6PlayerInfo *info, s32 preset);

void func_00BC8E40(s32 preview, s32 preset) {
    EditPreviewSlot *slot = &D_00CE4F40[preview];
    s32 index = Pes6MatchPlayer_Index(slot->player);
    Pes6MatchPlayer *player = Pes6MatchPlayers + index;
    func_00BCA970(player->info, preset);
}
