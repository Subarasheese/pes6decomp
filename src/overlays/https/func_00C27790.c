/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/des_blocks.h"

void func_00C27790(const u8 *input, const u8 *key, u8 *output, u32 count) {
    u64 roundKeys[DES_ROUND_COUNT];
    u32 i;
    func_00C275D0(key, roundKeys);
    for (i = 0; i < count; ++i)
        func_00C27690(input + i * DES_BLOCK_BYTES, roundKeys, output + i * DES_BLOCK_BYTES);
}
