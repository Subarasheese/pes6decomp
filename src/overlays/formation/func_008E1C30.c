/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"
#include "pes6/menu_layer_mask.h"

void func_008E1C30(FormationList *list, s32 index, u8 mask) {
    void *label = list->labels[(u8)index];
    if (label)
        func_001EF900(label, mask);
}
