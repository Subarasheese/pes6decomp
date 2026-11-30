/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_player_list.h"

typedef struct {
    u8 reserved00[0x14];
    EditPlayerData players[2];
} EditPlayerSelection;

extern EditPlayerSelection D_00CF2760;
extern void func_00BF3FD0(s32, EditPlayerData *);

void func_00C1B420(s32 slot)
{
    func_00BF3FD0(slot, &D_00CF2760.players[slot]);
}
