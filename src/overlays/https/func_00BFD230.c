/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_keys.h"

s32 func_00BFD230(const u8 *input, const u8 key1[8], const u8 key2[8],
                  u8 *output, s32 blocks) {
    return func_00BFD058(input, key1, key2, key1, output, blocks);
}
