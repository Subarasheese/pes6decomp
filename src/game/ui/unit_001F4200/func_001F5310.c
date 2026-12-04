/* compiler: mwcc-3.0.1b151 */
#include "pes6/team_texture_pixels.h"
#include "pes6/heap.h"

s32 func_001F5310(u8 *pixels, u32 *palette, s32 format, s32 key)
{
    if (pixels != 0 && palette != 0) {
        D_003E9974 = Pes6Heap_Alloc(1, sizeof(*D_003E9974));
        D_003E9974->pixels = pixels;
        D_003E9974->palette = palette;
        D_003E9974->format = format;
        D_003E9974->key = key;
        func_001F6500();
        func_001F6000();
        Pes6Heap_Free(D_003E9974->scratch);
        Pes6Heap_Free(D_003E9974);
        return 1;
    }
    return 0;
}
