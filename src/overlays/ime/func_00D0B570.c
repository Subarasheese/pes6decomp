/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/ime_slots.h"

typedef struct {
    s32 reserved[2], cellId;
} ImeListItem;

extern ImeListItem *func_00D137C0(ImeEntry *entry, s32 index);
extern s32 func_00D10EB0(ImeCell *cell, s32 id), func_00D10E80(ImeCell *cell, s8 visible);
extern s32 func_00D08E10(void *table, s8 visible);

s32 func_00D0B570(ImeContext *context, ImeEntry *entry) {
    s32 i, first;
    if (!context || !entry)
        return 1;
    first = context->firstCell;
    for (i = 0; i < IME_CELL_COUNT; ++i) {
        ImeListItem *item = func_00D137C0(entry, first + i);
        if (!item) {
            func_00D10EB0(&context->cells[i], 0);
            func_00D10E80(&context->cells[i], 0);
        } else {
            func_00D10EB0(&context->cells[i], item->cellId);
            func_00D10E80(&context->cells[i], context->visible);
        }
    }
    func_00D08E10(context->slotTable, context->visible);
    return 0;
}
