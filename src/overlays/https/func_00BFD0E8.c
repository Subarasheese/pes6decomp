/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_keys.h"

s32 func_00BFD0E8(const u8 *input, const u8 key1[8], const u8 key2[8], const u8 key3[8],
                  u8 *output, const u8 iv[8], s32 blocks) {
    HttpsBlockState *state;
    if (func_00BFC398(key1, key2, key3, iv, &state) != 0)
        return -1;
    if (func_00BFC5A8(state, input, output, blocks) != 0)
        return -1;
    return func_00BFC628(state) == 0 ? 0 : -1;
}
