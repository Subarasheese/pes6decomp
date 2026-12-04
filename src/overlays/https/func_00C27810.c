/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/des_blocks.h"

void func_00C27810(const u8 *input, const u8 *key, u8 *output, const u8 *iv, u32 count) {
    u8 block[DES_BLOCK_BYTES];
    u64 roundKeys[DES_ROUND_COUNT];
    u32 i, j;
    func_00C275D0(key, roundKeys);
    for (j = 0; j < DES_BLOCK_BYTES; ++j)
        block[j] = input[j] ^ iv[j];
    func_00C27610(block, roundKeys, output);
    for (i = 1; i < count; ++i) {
        for (j = 0; j < DES_BLOCK_BYTES; ++j)
            block[j] = input[i * DES_BLOCK_BYTES + j] ^ output[(i - 1) * DES_BLOCK_BYTES + j];
        func_00C27610(block, roundKeys, output + i * DES_BLOCK_BYTES);
    }
}
