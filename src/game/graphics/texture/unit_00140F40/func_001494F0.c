/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/texture_page_pool.h"

void func_001494F0(u8 pages)
{
    TexturePageBlock *next, *block;
    block = D_0050AE30.blocks[0].activeNext;
    for (;;) {
        next = block->activeNext;
        if (!block->pins && block == &D_0050AE30.blocks[0])
            break;
        block = next;
    }
    D_0050AE30.pages = pages;
    func_0014A5A0();
}
