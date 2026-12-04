/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/menu_tree_query.h"

extern TextureCoordinate D_005378A0[4];

void *func_0020A120(MenuTree *tree, s32 kind, s32 team, TextureCoordinate **out, TextureBounds *bounds)
{
    s32 parameter = func_00264F50(kind);
    s32 key = matchTeamResourceKey(tree, team);
    void *result = func_002653D0(tree, key, parameter, D_005378A0, bounds);
    if (out)
        *out = D_005378A0;
    return result;
}
