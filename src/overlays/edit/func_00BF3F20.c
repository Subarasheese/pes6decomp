/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_player_list.h"
extern s32 func_00BF5C10(EditPlayerList *list);

s32 func_00BF3F20(s32 slot)
{
    EditPlayerList *list = &D_00CE8E20[slot];

    return func_00BF5C10(list);
}
