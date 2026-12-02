/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_pixels.h"

#include "pes6/heap.h"

extern void *func_001C48E8(void *dest, s32 value, u32 bytes);
extern void func_0025E130(s32 command, u32 value);

void func_0025A0B0(void)
{
    s32 i;
    for (i = 0; i < 2; ++i) {
        if (D_0058CF80[0].rows[i])
            Pes6Heap_Free(D_0058CF80[0].rows[i]);
    }
    func_001C48E8(D_0058CF80, 0, sizeof(EditMask));
    func_0025E130(5, 0);
}
