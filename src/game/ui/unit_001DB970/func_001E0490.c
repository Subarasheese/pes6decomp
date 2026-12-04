/* compiler: mwcc-3.0.1b151 */
#include "pes6/font_glyph_atlas.h"
#include "pes6/heap.h"
extern s32 D_003E995C;

void func_001E0490(s32 fontCount) {
    s32 i;
    s32 heap;
    if (D_003E9960 != 0) {
        Pes6Heap_Free(D_003E9960);
        D_003E9960 = 0;
    }
    D_003E995C = fontCount;
    heap = func_001540C0();
    D_003E9960 = func_00153FD0(heap, fontCount, sizeof(*D_003E9960));
    for (i = 0; i < fontCount; i++) {
        D_003E9960[i].font = func_001DD520(i);
    }
}
