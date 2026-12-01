/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_panel_resources.h"

void func_008FA2A0(void) {
    ResultPanel10 *entry = D_00921C70;
    if (entry->resource)
        Pes6Heap_Free(entry->resource);
    func_001C48E8(entry, 0, sizeof(*entry));
    D_003EA634 = 0;
}
