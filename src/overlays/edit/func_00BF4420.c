/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_player_list.h"

u16 func_00BF4420(s32 slot)
{
    const EditPlayerRow *active = &D_00CE8E20[slot].active;

    if (active == 0)
        return 0;
    else
        return active->id;
}
