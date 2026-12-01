/* compiler: mwcc-3.0.1b210 */
#include "types.h"

u8 func_00B274A0(s32 fixtureIndex) {
    s32 index = (u8)fixtureIndex;
    if (index < 6)
        return (u8)index;
    if (index < 12)
        return (u8)(index - 6);
    if (index < 15)
        return (u8)(index - 12);
    return (u8)(index - 15);
}
