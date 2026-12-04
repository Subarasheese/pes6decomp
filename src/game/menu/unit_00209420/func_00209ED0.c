/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/menu_tree_query.h"

extern TextureCoordinate D_00537920[4];

void *func_00209ED0(MenuTree *tree, s32 kind, s32 team, TextureCoordinate **out, TextureBounds *bounds)
{
    s32 parameter = func_00264F50(kind);
    s32 key = func_0021FB90(team);
    void *result = func_002653D0(tree, key, parameter, D_00537920, bounds);
    if (out)
        *out = D_00537920;
    return result;
}
