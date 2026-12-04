/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_message.h"

static inline void clearEditMessageSlot(EditMessageSlot *entry) {
    if (entry) {
        entry->kind = 0;
        entry->text = 0;
        entry->textId = 0;
    }
}

void func_00B90D90(void) {
    s32 i;
    for (i = 0; i < 8; ++i)
        clearEditMessageSlot(&D_00CDF8F4.labels[i]);
}
