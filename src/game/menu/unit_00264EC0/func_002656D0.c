/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_resource_group.h"

void func_002656D0(MenuTree *group, s32 mode) {
    if (group && mode >= 0 && mode < 3) {
        group->mode = mode;
    }
}
