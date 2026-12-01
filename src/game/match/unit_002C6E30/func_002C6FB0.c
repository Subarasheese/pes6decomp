/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 func_002C6FB0(const u8 *ratings, s32 *total)
{
    s32 score = ((ratings[4] & 0x7F) + 1) / 2 +
                ((ratings[2] & 0x7F) + 2 + (ratings[25] & 0x7F));

    *total += 250;
    return score;
}
