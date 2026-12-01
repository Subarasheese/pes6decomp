/* compiler: mwcc-3.0.1b210 */
#include "types.h"

u8 func_00B30110(s32 fixtureIndex) {
    s32 index = (u8)fixtureIndex;
    if (index < 18)
        return (u8)index;
    if (index < 20)
        return 1;
    if (index < 23)
        return (u8)(index - 20);
    return (u8)(index - 23);
}
