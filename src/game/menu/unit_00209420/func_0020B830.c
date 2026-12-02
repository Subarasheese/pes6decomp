/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_team_resource_slots.h"
#include "pes6/menu_tree_query.h"

extern TextureCoordinate D_00537A00[4];

void *func_0020B830(s32 slot, TextureCoordinate **out, TextureBounds *bounds)
{
    s32 handle = presetTeamResource(slot);
    if (handle) {
        void *result = func_00265280(D_00537A40[0].tree, handle, D_00537A00, bounds);
        if (out)
            *out = D_00537A00;
        return result;
    } else {
        MenuTree *tree = D_00537A40[0].tree;
        s32 kind = D_00537A40[0].slots[slot].kind;
        s32 team = D_00537A40[0].slots[slot].team;
        if (slot == 10)
            return func_00209ED0(tree, kind, team, out, bounds);
        return func_0020A120(tree, kind, team, out, bounds);
    }
}
