/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/menu_tree_query.h"

extern TextureCoordinate D_00537990[4];

s32 func_00209D20(MenuTree *tree, s32 kind, s32 key, TextureCoordinate **out)
{
    s32 result = func_00265130(tree, key, func_00264F50(kind), D_00537990, 0);
    if (out)
        *out = D_00537990;
    return result;
}
