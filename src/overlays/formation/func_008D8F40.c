/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_slot_values.h"

u32 D_008F5880[FORMATION_SLOT_COUNT] = {0};

void func_008D8F40(void) {
    s32 i;
    for (i = 0; i < FORMATION_SLOT_COUNT; i++)
        D_008F5880[i] = 0;
}
