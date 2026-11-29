/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

extern s32 *D_00A68D80;
extern void func_00214290(s32 handle), func_0099C7C0(void *page);

static inline void releaseGroupPage(void) {
    if (D_00A68D80 != 0) {
        func_00214290(*D_00A68D80);
        func_0099C7C0(D_00A68D80);
        D_00A68D80 = 0;
    }
}

void func_0097A020(void) {
    if (D_00A68D80 != 0)
        releaseGroupPage();
}
