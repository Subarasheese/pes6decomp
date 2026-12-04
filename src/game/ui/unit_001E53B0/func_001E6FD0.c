/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_bank.h"
s32 func_001E6FD0(TextureBank *bank, s32 key, s32 heap) {
    s32 n;
    TextureBankFile *file;
    const PackedResourceFile *packed;
    if (!bank)
        return 0;
    file = bank->file;
    if (!file)
        return 0;
    n = textureBankIndex(bank, key);
    if (n == bank->count)
        return 0;
    packed = file->files[n];
    return loadTextureBankEntry(bank, n, packed, heap);
}
