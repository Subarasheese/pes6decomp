/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/menu_tree_query.h"

extern TextureCoordinate D_00537960[4];

s32 func_00209D90(MenuTree *tree, s32 kind, s32 team, TextureCoordinate **out)
{
    s32 parameter = func_00264F50(kind);
    s32 key = matchTeamResourceKey(tree, team);
    s32 result = func_00265130(tree, key, parameter, D_00537960, 0);
    if (out)
        *out = D_00537960;
    return result;
}
