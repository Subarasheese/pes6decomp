/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player_index.h"
#include "pes6/paired_control_slots.h"

extern PairedActor Pes6MatchPlayers[];

void func_00B2A440(void)
{
    s32 player;
    PairedContext *pair;
    PairedControlSlot *slot;

    player = 0;
    pair = D_00CBCA00;
    slot = D_00CBBF30;
    do {
        pair->actor = &Pes6MatchPlayers[Pes6MatchPlayer_Index(player)];
        pair->control = &slot->control;
        ++player;
        ++pair;
        ++slot;
    } while (player < 23);
}
