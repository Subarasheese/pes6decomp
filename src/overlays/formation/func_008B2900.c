/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

const s32 D_008EC9B8[2] = {0x6c0006, 0x6c0007};

extern char *func_001F08B0(s32 id);

char *func_008B2900(s32 side) {
    return func_001F08B0(D_008EC9B8[side % 2]);
}
