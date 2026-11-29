/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

const s32 D_008EC7F0[2] = {0x3f0029, 0x3f0028};

extern char *func_001F08B0(s32 id);

char *func_008B2A30(s32 side) {
    return func_001F08B0(D_008EC7F0[side % 2]);
}
