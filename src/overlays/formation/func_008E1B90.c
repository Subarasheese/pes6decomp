/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

u8 func_008E1B90(FormationList *list, s32 index) {
    return list->enabled[(u8)index];
}
