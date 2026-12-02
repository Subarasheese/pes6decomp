/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/menu_tree_query.h"

extern TexturePoint D_00537910[4];

void *func_00209F60(MenuTree *tree, s32 kind, s32 key, TexturePoint **out, TextureBounds *bounds)
{
    void *result = func_00265320(tree, key, func_00264F50(kind), D_00537910, bounds);
    if (out)
        *out = D_00537910;
    return result;
}
