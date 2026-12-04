/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_bank.h"
void func_001E77F0(LoadedResource *resource) {
    TextureBankFile *file;
    TextureBank *bank;
    s32 n;
    s32 heap;
    heap = resource->heap;
    func_001E7C30(resource->file);
    bank = func_00153FD0(heap, 1, sizeof(*bank));
    bank->link.id = resource->id;
    file = resource->file;
    bank->file = file;
    file = bank->file;
    if (!bank->keys) {
        allocateTextureBankEntries(bank, file->count, heap);
        for (n = 0; n < file->count; n++) {
            UiTextureName *entry = func_001E6770(file->names[n]);
            if (entry)
                bank->keys[n] = entry->id;
        }
    }
    linkTextureBank(bank);
}
