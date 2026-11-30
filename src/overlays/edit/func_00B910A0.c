/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_message.h"

void func_00B910A0(u32 value)
{
    EditMessageSlot *entry;

    entry = &D_00CDF8F4.primary;
    if (entry) {
        entry->textId = value;
        entry->kind = 2;
        entry->text = 0;
    }
}
