/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_buffer.h"

extern s32 func_00BF5AC8(HttpsBlockBuffer *buffer);

s32 func_00BE73A0(HttpsBlockBuffer *buffer, u8 *output, u32 *written) {
    *written = 0;
    return func_00BF5AC8(buffer);
}
