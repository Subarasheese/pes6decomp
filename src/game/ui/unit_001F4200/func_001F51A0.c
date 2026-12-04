/* compiler: mwcc-3.0.1b151 */
#include "pes6/team_texture_pixels.h"
#include "pes6/heap.h"

s32 func_001F51A0(u8 *pixels, u32 *palette, s32 format, s32 group, s32 variant,
    const MatchColor *colors, s32 key)
{
    StripPatternEntry *entry;
    StripPattern *pattern;
    if (!pixels || !palette)
        return 0;
    D_003E9974 = Pes6Heap_Alloc(1, sizeof(*D_003E9974));
    entry = func_001DA3F0(group);
    if (entry == 0)
        return 0;
    pattern = entry->pattern;
    if (pattern->width != TEAM_TEXTURE_SIDE || pattern->height != TEAM_TEXTURE_SIDE)
        return 0;
    D_003E9974->pattern = pattern;
    D_003E9974->pixels = pixels;
    D_003E9974->palette = palette;
    D_003E9974->format = format;
    D_003E9974->group = group;
    D_003E9974->variant = variant;
    D_003E9974->colors[0] = colors[0];
    D_003E9974->colors[1] = colors[1];
    D_003E9974->key = key;
    func_001F62E0();
    func_001F53C0();
    Pes6Heap_Free(D_003E9974->scratch);
    Pes6Heap_Free(D_003E9974);
    return 1;
}
