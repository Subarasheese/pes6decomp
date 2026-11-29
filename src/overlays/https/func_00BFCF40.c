/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_keys.h"

s32 func_00BFCF40(const u8 *input, const u8 key[8],
                  u8 *output, const u8 iv[8], s32 blocks) {
    HttpsBlockState *state;
    if (func_00BFC880(key, iv, &state) != 0)
        return -1;
    if (func_00BFCC90(state, input, output, blocks) != 0)
        return -1;
    return func_00BFCD48(state) == 0 ? 0 : -1;
}
