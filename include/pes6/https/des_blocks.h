#ifndef PES6_HTTPS_DES_BLOCKS_H
#define PES6_HTTPS_DES_BLOCKS_H

#include "types.h"

enum { DES_BLOCK_BYTES = 8, DES_ROUND_COUNT = 16 };

extern void func_00C272C0(u64 key, u64 roundKeys[DES_ROUND_COUNT]);
extern void func_00C275D0(const u8 *key, u64 roundKeys[DES_ROUND_COUNT]);
extern void func_00C27610(const u8 *input, const u64 roundKeys[DES_ROUND_COUNT], u8 *output);
extern void func_00C27690(const u8 *input, const u64 roundKeys[DES_ROUND_COUNT], u8 *output);

#endif
