/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

void func_008E09A0(FormationSelection *selection, s32 index, s32 enabled) {
    if (!(u8)enabled && selection->labelMasks[(u8)index]) {
        selection->labelMasks[(u8)index] = 0;
        func_008E1C30(&selection->pages.list, index, 0);
    }
    func_008E1BA0(&selection->pages.list, index, enabled);
}
