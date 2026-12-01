/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u8 D_0065D0CF[];

u8 func_006396E0(s32 port, s32 slot) {
    s32 offset = slot + port * 4;
    return *(offset + D_0065D0CF);
}
