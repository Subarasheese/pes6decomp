/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ime_slots.h"

s32 func_00D0FDD0(void) {
    s32 slot;
    if (!D_00D376E8[0]) {
        return 0;
    } else {
        for (slot = 0; slot < IME_SLOT_COUNT; ++slot)
            updateImeSlot(slot);
        return 1;
    }
}
