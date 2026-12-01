/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_panel_resources.h"

void func_008FB280(void) {
    ResultPanelList *entry = D_00921C88;
    if (entry->owned.resource)
        Pes6Heap_Free(entry->owned.resource);
    func_001C48E8(entry, 0, sizeof(*entry));
    D_003EA63C = 0;
}
