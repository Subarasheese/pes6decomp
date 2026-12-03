/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_message.h"

void func_00B910D0(const char *value)
{
    EditMessageSlot *entry;

    entry = &D_00CDF8F4.primary;
    if (entry) {
        entry->text = value;
        entry->kind = 1;
        entry->textId = 0;
    }
}
