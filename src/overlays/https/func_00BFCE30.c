/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_keys.h"

s32 func_00BFCE30(const u8 *input, const u8 key[8],
                  u8 *output, s32 blocks) {
    HttpsBlockState *state;
    if (func_00BFC790(key, &state) != 0)
        return -1;
    if (func_00BFCC90(state, input, output, blocks) != 0)
        return -1;
    return func_00BFCD48(state) == 0 ? 0 : -1;
}
