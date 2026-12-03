/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern char *func_001F08B0(s32 key);

const u8 D_008EC9D0[5] = {
    0x1f, 0x20, 0x21, 0x10, 0x6
};

char *func_008B28B0(s32 index)
{
    return func_001F08B0(0x3c0000 + D_008EC9D0[index]);
}
