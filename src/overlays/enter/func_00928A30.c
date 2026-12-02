/* compiler: mwcc-3.0.1b210 */
#pragma opt_rebuildlogicals off
#pragma inline_depth(16)
#include "pes6/entry_result_transition.h"

extern void *func_001EDC80(void *label, s32 slot);
extern void func_001EF900(void *component, u8 visible);

static inline s32 resultRowAvailable(const EntryBlock *page, s32 row) {
    s32 available = 0;
    if (row < 32 && page->rows[row].resourceId >= 0)
        available = 1;
    return available;
}

void func_00928A30(s32 visible)
{
    s32 slot;
    EntryBlock *screen = entryResultScreen();
    if (screen->labelsOpen) {
        void *label = menuWidgetLabel(screen->labels, 0);
        slot = 0;
        do {
            void *component = func_001EDC80(label, slot);
            EntryBlock *page = entryResultScreen();
            if (resultRowAvailable(page, page->cursor + slot) == 1)
                func_001EF900(component, (u8)visible);
            else
                func_001EF900(component, 0);
            ++slot;
        } while (slot < RESULT_VISIBLE_ROWS);
    }
}
