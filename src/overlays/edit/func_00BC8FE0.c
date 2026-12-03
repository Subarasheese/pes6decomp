/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_preview_player.h"

extern void func_00BCACC0(Pes6PlayerInfo *info, s32 value, s32 flag);

void func_00BC8FE0(s32 value, s32 flag) {
    s32 index;
    Pes6MatchPlayer *player;
    EditPreviewSlot *slot = D_00CE4F40;
    if (D_00CE4F40[0].player != 255)
        index = slot->player % 23;
    else
        index = 1;
    player = Pes6MatchPlayers + index;
    func_00BCACC0(player->info, value, flag);
}
