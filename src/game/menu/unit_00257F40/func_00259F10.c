/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_pixels.h"
#include "pes6/heap.h"

void func_00259F10(void)
{
    s32 i;
    func_0025ED00(3, &D_0058CF80[0].size);
    D_0058CF80[0].bytes = func_0025EC80(3);
    D_0058CF80[0].mask = func_0025ECE0(3);
    D_0058CF80[0].clutBytes = func_0025EC50(3);
    D_0058CF80[0].clut = func_0025EC60(3);
    for (i = 0; i < 2; ++i) {
        if (D_0058CF80[0].rows[i])
            Pes6Heap_Free(D_0058CF80[0].rows[i]);
        D_0058CF80[0].rows[i] = Pes6Heap_Alloc(D_0058CF80[0].size.x, sizeof(s16));
    }
    D_0058CF80[0].opacity = 0;
    D_0058CF80[0].step = 2;
}
