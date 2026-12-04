/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_bank.h"
s32 func_001E6ED0(TextureBank *bank, s32 key) {
    s32 n;
    if (!bank)
        return 0;
    n = textureBankIndex(bank, key);
    if (n == bank->count)
        return 0;
    return unbindTextureBankEntry(bank, n);
}
