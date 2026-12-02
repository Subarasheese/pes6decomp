/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_selection_list.h"

extern s32 func_009A6C00(s32 mode, s32 value);

s32 func_009A6360(void)
{
    LeagueSelectionNode *node;
    if (D_003EA998 == 0)
        return 0x6d;
    node = D_003EA998->current;
    if (node == 0)
        return 0x6d;
    return func_009A6C00(D_003EA998->mode, node->value);
}
