/* compiler: ee-gcc-2.96-G0-g */
#include "pes6/https/des_blocks.h"

void func_00C275D0(const u8 *input, u64 roundKeys[DES_ROUND_COUNT]) {
    u64 block = 0;
    s32 i;
    for (i = 0; i < DES_BLOCK_BYTES; ++i) {
        block <<= 8;
        block |= input[i];
    }
    func_00C272C0(block, roundKeys);
}
