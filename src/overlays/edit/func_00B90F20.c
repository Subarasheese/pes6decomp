/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/edit_message.h"

void func_00B90F20(const u32 *ids, s32 count) {
    s32 i;
    EditMessage *message = &D_00CDF8F4;
    if (!ids)
        return;
    for (i = 0; i < 10; ++i) {
        if (i < count)
            assignEditChoice(ids[i], i);
        else
            clearEditMessageSlot(&message->choices[i]);
    }
}
