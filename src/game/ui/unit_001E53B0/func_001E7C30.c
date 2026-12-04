/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture_bank.h"
void func_001E7C30(TextureBankFile *file) {
    s32 n;
    if (file) {
        u64 origin = (u32)file;
        file->files = (void *)((u64)(u32)file->files + origin);
        for (n = 0; n < file->count; n++)
            file->files[n] = (void *)(origin + (u64)(u32)file->files[n]);
        if (file->names) {
            file->names = (void *)((u64)(u32)file->names + origin);
            for (n = 0; n < file->count; n++)
                file->names[n] = (void *)(origin + (u64)(u32)file->names[n]);
        }
    }
}
