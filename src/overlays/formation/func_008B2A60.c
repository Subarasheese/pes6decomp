/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

const s32 D_008EC7E8[2] = {0x3f0015, 0x3f0016};

extern char *func_001F08B0(s32 id);

char *func_008B2A60(s32 side) {
    return func_001F08B0(D_008EC7E8[side % 2]);
}
