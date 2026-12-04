/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"

extern s32 func_002655D0(MenuTree *tree, s32 first, s32 second);

s32 func_0020A460(MenuTree *tree, s32 kind, s32 key)
{
    return func_002655D0(tree, key, func_00264F50(kind)) != 0;
}
