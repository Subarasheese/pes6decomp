/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_display_loader.h"

#include "pes6/heap.h"

void func_0035A690(void)
{
    if (D_003E9FBC) {
        func_001B9630(D_003E9FBC->records, D_003E9FBC->count);
        Pes6Heap_Free(D_003E9FBC->records);
        Pes6Heap_Free(D_003E9FBC->resourceIds);
        D_003E9FBC->records = 0;
        D_003E9FBC->resourceIds = 0;
        D_003E9FBC = 0;
    }
}
