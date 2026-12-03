/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_message.h"

void func_00B91050(const char *value, s32 index)
{
    EditMessage *message = &D_00CDF8F4;

    if (index < 8) {
        EditMessageSlot *entry = &message->labels[index];
        if (entry) {
            entry->kind = 1;
            entry->text = value;
            entry->textId = 0;
        }
    }
}
