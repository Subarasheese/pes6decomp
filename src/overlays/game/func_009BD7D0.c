/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/paired_player_action.h"

extern PairedActor Pes6MatchPlayers[];
extern s32 func_00AFBA70(s32 id);

void func_009BD7D0(const PairedActor *actor)
{
    PairedActor *player;
    s32 index;
    if ((u8)func_00AFBA70(actor->id) != 0xff)
        index = (u8)func_00AFBA70(actor->id) % 23;
    else
        index = 1;
    player = &Pes6MatchPlayers[index];
    func_00209A00(player->playback, 1000, 0);
    func_00207390(player->playback, 4);
    player->previousHeading = player->heading;
    player->playback->rate = 0.7f * player->playback->rate;
    player->motionSpeed = 0x800;
    player->role = 0x36;
    player->action = 0x11;
}
