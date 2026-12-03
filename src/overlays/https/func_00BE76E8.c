/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

s32 func_00BE76E8(const u8 *data, u32 size)
{
    u32 i;

    for (i = 0; i < size; ++i) {
        u8 c = data[i];
        if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == ' ' ||
              (c >= '\'' && c <= ':' && c != '*') || c == '=' || c == '?'))
            return 0;
    }
    return 1;
}
