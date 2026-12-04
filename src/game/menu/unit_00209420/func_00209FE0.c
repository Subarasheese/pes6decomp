/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/menu_tree_query.h"

extern TextureCoordinate D_005378E0[4];

void *func_00209FE0(MenuTree *tree, s32 kind, s32 key, TextureCoordinate **out, TextureBounds *bounds)
{
    void *result = func_002653D0(tree, key, func_00264F50(kind), D_005378E0, bounds);
    if (out)
        *out = D_005378E0;
    return result;
}
