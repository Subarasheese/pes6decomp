/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ime_slots.h"

extern s32 func_00D08560(void *table);
extern s32 func_00D132A0(ImeEntry *entry);

s32 func_00D0A8B0(ImeContext *context) {
    s32 i = findImeEntry(context, func_00D08560(context->slotTable));
    if (!context)
        return 0;
    if (i < 0 || i >= IME_ENTRY_COUNT)
        return 0;
    return func_00D132A0(context->entries[i]);
}
