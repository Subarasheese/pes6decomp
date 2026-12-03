/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"
#include "pes6/menu_layer_mask.h"

void func_008E1C30(FormationList *list, u8 index, u8 mask)
{
    void *label = list->labels[index];
    if (label)
        func_001EF900(label, mask);
}
