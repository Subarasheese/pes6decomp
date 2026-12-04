/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_bank.h"
void func_001E7980(LoadedResource *resource) {
    s32 heap = resource->heap;
    TextureBank *bank;
    func_001E7C30(resource->file);
    bank = func_00153FD0(heap, 1, sizeof(*bank));
    bank->link.id = resource->id;
    bank->file = resource->file;
    if (bank) {
        func_001E7A00(bank, heap);
        Pes6Heap_Free(bank->file);
        bank->file = 0;
    }
}
