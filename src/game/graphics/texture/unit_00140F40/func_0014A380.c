/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_page_pool.h"

void func_0014A380(TexturePageBlock *block, s32 count)
{
    TexturePageBlock *rest, *next;

    if (count < block->count) {
        rest = D_0050AE30.free;
        D_0050AE30.free = rest->next;
        rest->next = block->next;
        rest->prev = block;
        next = block->next;
        if (next)
            next->prev = rest;
        else
            D_0050AE30.tail = block;
        block->next = rest;
        rest->id = 0;
        rest->start = block->start + count;
        rest->count = block->count - count;
        rest->pins = 0;
        block->count = count;
    }
}
