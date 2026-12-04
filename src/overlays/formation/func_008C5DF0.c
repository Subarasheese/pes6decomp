/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

extern void func_008C55C0(void *group, s32 mode, s32 side, const void *layout);

void func_008C5DF0(void *data, s32 mode, s32 side, const void *layout) {
    FormationGroup *group = data;
    s32 i;

    group->active = 0;
    for (i = 0; i < 7; ++i)
        group->resources[i] = 0;
    func_008C55C0(data, mode, side, layout);
}
