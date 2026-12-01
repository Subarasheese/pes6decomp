/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void func_001D7D80(void *widget, s16 id);

const s32 D_009FE970[11] = {0, 0, 1, 2, 3, 4, 5, 6, 7, 0, 5};

void func_0099D490(void *widget, s32 index) {
    if (!widget)
        return;
    if (index < 0 || index >= 11)
        return;
    func_001D7D80(widget, (s16)D_009FE970[index]);
}
