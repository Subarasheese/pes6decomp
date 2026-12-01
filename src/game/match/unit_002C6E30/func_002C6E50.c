/* compiler: mwcc-3.0.1b151 */
#include "types.h"

s32 func_002C6E50(const u8 *ratings, s32 *total)
{
    s32 score = ((ratings[9] & 0x7F) + 1) / 5 +
                ((ratings[14] & 0x7F) + 2 + (ratings[15] & 0x7F));

    *total += 220;
    return score;
}
