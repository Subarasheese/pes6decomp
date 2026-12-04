/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_slot_values.h"

void func_008D8F10(u8 index, u32 value) {
    if (index < FORMATION_SLOT_COUNT)
        D_008F5880[index] = value;
}
