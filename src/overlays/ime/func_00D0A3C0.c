/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ime_slots.h"

extern s32 func_00D082D0(void *table, s32 slot, s32 value);

s32 func_00D0A3C0(ImeContext *context, s32 slot) {
    s32 i;
    if (!context)
        return 0;
    if (slot < 0 || slot >= IME_SLOT_COUNT)
        return 0;
    func_00D082D0(context->slotTable, slot, 0);
    for (i = 0; i < IME_ENTRY_COUNT; ++i) {
        if (context->entrySlots[i] == slot && context->entries[i]) {
            ImeEntry **destination = &context->entries[i];
            func_00D13920(context->entries[i]);
            *destination = 0;
            context->entrySlots[i] = IME_SLOT_COUNT;
        }
    }
    return 1;
}
