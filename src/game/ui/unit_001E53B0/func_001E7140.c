/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_bank.h"
void func_001E7140(s32 id) {
    TextureBank *bank = (TextureBank *)findResourceBank(D_0052B140[0], id);
    s32 n;
    if (bank) {
        ResourceBankLink *prev = bank->link.prev, *next = bank->link.next;
        if (prev)
            prev->next = next;
        else
            D_0052B140[0] = next;
        if (next)
            next->prev = prev;
        else
            D_0052B144[0] = prev;
        for (n = 0; n < bank->count; n++)
            unbindTextureBankEntry(bank, n);
        Pes6Heap_Free(bank->loaded);
        Pes6Heap_Free(bank->keys);
        if (bank->file)
            Pes6Heap_Free(bank->file);
        Pes6Heap_Free(bank);
    }
}
