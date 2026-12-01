/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void func_001D7D80(void *widget, s16 id);

const s32 D_009FE9A0[5] = {4, 3, 2, 1, 0};

void func_0099D730(void *widget, s32 index) {
    if (!widget)
        return;
    if (index < 0 || index >= 5)
        return;
    func_001D7D80(widget, (s16)D_009FE9A0[index]);
}
