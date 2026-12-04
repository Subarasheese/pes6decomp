/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/texture_page_pool.h"

void func_0014A410(TexturePageBlock *block)
{
    TexturePageBlock *prev, *next;
    TexturePageBlock *activePrev = block->activePrev;
    TexturePageBlock *activeNext = block->activeNext;

    activePrev->activeNext = activeNext;
    activeNext->activePrev = activePrev;
    block->id = 0;
    block->activePrev = 0;
    prev = block->prev;
    if (prev == 0 && block->next == 0) {
        block->next = D_0050AE30.free;
        D_0050AE30.free = block;
        return;
    }
    if (prev && !prev->id) {
        if (prev->prev)
            prev->prev->next = block;
        else
            D_0050AE30.head = block;
        block->prev = prev->prev;
        block->start = prev->start;
        block->count += prev->count;
        prev->prev = 0;
        prev->next = D_0050AE30.free;
        D_0050AE30.free = prev;
    }
    next = block->next;
    if (next && !next->id) {
        if (next->next)
            next->next->prev = block;
        else
            D_0050AE30.tail = block;
        block->next = next->next;
        block->count += next->count;
        next->prev = 0;
        next->next = D_0050AE30.free;
        D_0050AE30.free = next;
    }
}
