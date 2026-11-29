/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

void func_00C00038(u32 *out, const u8 *in) {
    *out = ((u32)in[0] << 24) | ((u32)in[1] << 16) | ((u32)in[2] << 8) | in[3];
}
