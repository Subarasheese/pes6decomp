/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_event_entry.h"

extern void *D_011DFB78[];

void func_00149AE8(void *widget, NtguiEventEntry *entry)
{
    func_001656C0(D_011DFB78[entry->index], 16, 6);
}
