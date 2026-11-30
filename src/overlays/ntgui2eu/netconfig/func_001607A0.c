/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_event_entry.h"

extern void *D_011E6BC0[];

void func_001607A0(void *widget, NtguiEventEntry *entry)
{
    func_001656C0(D_011E6BC0[entry->index], 16, 6);
}
