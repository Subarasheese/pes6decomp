/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_glyph_atlas.h"
#include "pes6/heap.h"
void func_001E0460(void) {
    FontGlyphAtlas *p;
    p = D_003E9960;
    if (p != 0) {
        Pes6Heap_Free(p);
        D_003E9960 = 0;
    }
}
