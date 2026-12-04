/* compiler: mwcc-3.0.1b210 */
#include "types.h"

u8 func_00B07AD0(s32 fixtureIndex) {
    s32 index = (u8)fixtureIndex;
    if (index < 6)
        return (u8)index;
    if (index < 8)
        return 1;
    if (index < 10)
        return 1;
    if (index < 14)
        return (u8)(index - 11);
    return (u8)(index - 14);
}
