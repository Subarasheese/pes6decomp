/* compiler: mwcc-3.0.1b210 */
#include "pes6/shootout_player_cue.h"

extern PairedActor Pes6MatchPlayers[];
extern void func_002BC000(void);

void func_00C95BB0(void)
{
    PairedActor *player;
    s32 index;
    if (func_00BF6270() != 0xff)
        index = (s32)func_00BF6270() % 23;
    else
        index = 1;
    player = &Pes6MatchPlayers[index];

    switch (D_00592740[0]) {
    case 0:
        func_002BC2B0();
        func_002BB870(player->id, 100);
        func_002BB820(player->id, 29);
        func_002BBF20(D_003B91B0);
        D_00592740[0] = 1;
        break;
    case 1:
        func_002BC000();
        break;
    }
}
