/* compiler: mwcc-3.0.1b210 */
#include "pes6/zlib_types.h"

extern void Pes6Heap_Free(void *allocation);
void func_00850290(voidpf opaque, voidpf allocation) { Pes6Heap_Free(allocation); }
