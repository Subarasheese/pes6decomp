/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

u8 *func_00BFBE98(const u8 *source, u8 *destination) {
    s32 i;
    for (i = 0; i < 8; ++i)
        destination[i] ^= source[i];
    return destination;
}
