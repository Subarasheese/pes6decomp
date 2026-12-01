/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_menu.h"

void func_008D7630(FormationDiagram *diagram, const u8 *slots) {
    s32 i;
    for (i = 0; i < 11; i++)
        diagram->slots[i] = slots[i];
}
