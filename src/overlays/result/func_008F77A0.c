/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_panel_resources.h"

void func_008F77A0(void) {
    ResultPanel08 *entry = D_00921C30;
    if (entry->resource)
        Pes6Heap_Free(entry->resource);
    func_001C48E8(entry, 0, sizeof(*entry));
    D_003EA628 = 0;
}
