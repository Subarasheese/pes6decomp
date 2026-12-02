/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ime_slots.h"

extern void func_002DC1D0(void *display), func_001B9C60(void *panel), func_001D7F10(void *widget);
extern s32 func_00D11310(ImeCell *cell), func_00D095C0(void *table), func_00D09B60(void *list);

s32 func_00D0B650(ImeContext *context) {
    s32 i;
    if (!context)
        return 1;
    if (context->display) {
        func_002DC1D0(context->display);
        context->display = 0;
    }
    for (i = 0; i < IME_CELL_COUNT; ++i)
        func_00D11310(&context->cells[i]);
    func_00D095C0(&context->slotTable);
    for (i = 0; i < IME_ENTRY_COUNT; ++i) {
        ImeEntry *entry;
        context->entrySlots[i] = IME_SLOT_COUNT;
        entry = context->entries[i];
        if (entry) {
            ImeEntry **destination = &context->entries[i];
            func_00D13920(context->entries[i]);
            *destination = 0;
        }
    }
    func_00D09B60(context->list);
    if (context->panel) {
        func_001B9C60(context->panel);
        context->panel = 0;
    }
    if (context->widgets[0]) {
        func_001D7F10(context->widgets[0]);
        context->widgets[0] = 0;
    }
    if (context->widgets[1]) {
        func_001D7F10(context->widgets[1]);
        context->widgets[1] = 0;
    }
    return 0;
}
