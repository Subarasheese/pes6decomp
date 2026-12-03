#ifndef PES6_TEXTURE_PAGE_POOL_H
#define PES6_TEXTURE_PAGE_POOL_H

#include "types.h"

typedef struct TexturePageBlock {
    struct TexturePageBlock *prev, *next;
    struct TexturePageBlock *activePrev, *activeNext;
    s32 id;
    s16 start, count;
    u64 texture;
    u16 pins;
    u8 reserved22[6];
} TexturePageBlock;

enum { TEXTURE_POOL_BLOCKS = 226 };
typedef struct {
    TexturePageBlock blocks[TEXTURE_POOL_BLOCKS];
    TexturePageBlock *head, *tail, *free;
    u8 pages, reserved235d[3];
} TexturePagePool;

typedef char check_texture_block[sizeof(TexturePageBlock) == 0x28 ? 1 : -1];
typedef char check_texture_pool[sizeof(TexturePagePool) == 0x2360 ? 1 : -1];

extern TexturePagePool D_0050AE30;
void func_0014A410(TexturePageBlock *block), func_0014A5A0(void);

#endif
