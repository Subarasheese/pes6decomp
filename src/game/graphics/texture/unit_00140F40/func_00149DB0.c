/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_page_pool.h"

void func_00149DB0(s32 id)
{
    TexturePageBlock *block;

    for (block = D_0050AE30.blocks[0].activeNext; block != &D_0050AE30.blocks[0];
         block = block->activeNext) {
        if (block->id == id) {
            func_0014A410(block);
            return;
        }
    }
}
