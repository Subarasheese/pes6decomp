/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern char *func_001F08B0(s32 key);

const s32 D_008EC9D8[3] = {
    0x3d001d, 0x3d001e, 0x3d001f
};

char *func_008B2890(s32 index)
{
    return func_001F08B0(D_008EC9D8[(u8)index]);
}
