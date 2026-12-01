/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

extern s32 D_00CFF898;
extern void func_00CE82E0(s32 page);

void func_00CE7D40(void) {
    D_00CFF898 = (D_00CFF898 + 4) % 5;
    func_00CE82E0(D_00CFF898);
}
