/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ime_slots.h"

extern s32 func_00D082D0(void *table, s32 slot, s32 value);
extern s32 func_00D13860(ImeEntry *entry);

s32 func_00D0A7D0(ImeContext *context, s32 slot) {
    s32 i;
    if (!context)
        return 0;
    func_00D082D0(context->slotTable, slot, 0);
    i = findImeEntry(context, slot);
    if (i < 0 || i >= IME_ENTRY_COUNT)
        return 0;
    func_00D13860(context->entries[i]);
    if (context) {
        context->entriesDirty = 1;
        context->dirty = 1;
    }
    return 1;
}
