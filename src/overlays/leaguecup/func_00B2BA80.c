/* compiler: mwcc-3.0.1b210 */
#include "types.h"

u8 func_00B2BA80(s32 fixtureIndex) {
    s32 index = (u8)fixtureIndex;
    if (index < 10)
        return (u8)index;
    if (index < 12)
        return 1;
    if (index < 15)
        return (u8)(index - 12);
    return (u8)(index - 15);
}
