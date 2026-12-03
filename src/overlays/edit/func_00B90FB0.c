/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_message.h"

void func_00B90FB0(u32 value, s32 index)
{
    EditMessage *message = &D_00CDF8F4;

    if (index < 10) {
        EditMessageSlot *entry = &message->choices[index];
        if (entry) {
            entry->kind = 2;
            entry->text = 0;
            entry->textId = value;
        }
    }
}
