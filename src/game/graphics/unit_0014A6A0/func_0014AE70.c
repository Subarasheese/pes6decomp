/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_inflate.h"

#include "pes6/heap.h"

voidpf func_0014AE70(voidpf opaque, uInt count, uInt size)
{
    return Pes6Heap_Alloc(count, size);
}
