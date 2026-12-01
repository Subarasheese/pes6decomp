/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_panel_resources.h"

void func_008F8490(void) {
    ResultPanel14 *entry = D_00921C50;
    if (entry->resource)
        Pes6Heap_Free(entry->resource);
    func_001C48E8(entry, 0, sizeof(*entry));
    D_003EA630 = 0;
}
