/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u32 start, end;
} HeapBounds;
typedef struct {
    u32 start, bytes;
} HeapRange;

extern HeapRange Pes6HeapZone_Ranges[28];

void func_002CBD50(const HeapBounds *bounds)
{
    s32 i;
    for (i = 0; i < 28; ++i) {
        Pes6HeapZone_Ranges[i].start = bounds[i].start;
        Pes6HeapZone_Ranges[i].bytes = bounds[i].end - bounds[i].start;
    }
}
