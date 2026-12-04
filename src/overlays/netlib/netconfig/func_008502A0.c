/* compiler: mwcc-3.0.1b210 */
#include "pes6/zlib_types.h"

extern void *Pes6Heap_Alloc(int count, int size);
voidpf func_008502A0(voidpf opaque, uInt count, uInt size) { return Pes6Heap_Alloc(count, size); }
