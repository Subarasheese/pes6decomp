#ifndef PES6_UI_TEXTURE_BANK_H
#define PES6_UI_TEXTURE_BANK_H
#include "pes6/resource_bank_load.h"
#include "pes6/resource_archive.h"
#include "pes6/ui_texture.h"
#include "pes6/ui_texture_names.h"
#include "pes6/heap.h"
typedef struct {
    u8 count;
    char **names;
    PackedResourceFile **files;
} TextureBankFile;
typedef struct {
    ResourceBankLink link;
    TextureBankFile *file;
    s32 *keys;
    u32 *loaded;
    u8 count;
} TextureBank;
extern ResourceBankLink *volatile D_0052B144[];
extern void func_001E6870(u32 key);
extern s32 func_001E6B70(s32 key), func_001E6660(const char *name),
    func_001E6910(u32 key, const char *name);
typedef char check_texture_bank_size[sizeof(TextureBank) == 0x1c ? 1 : -1];
typedef char check_texture_bank_file_size[sizeof(TextureBankFile) == 0xc ? 1 : -1];
extern s32 func_001E6ED0(TextureBank *bank, s32 key),
    func_001E6FD0(TextureBank *bank, s32 key, s32 heap);
extern TextureBank *func_001E7100(s32 id);
extern void func_001E7140(s32 id), func_001E77F0(LoadedResource *resource),
    func_001E7980(LoadedResource *resource);
extern void func_001E7C30(TextureBankFile *file), func_001E7A00(TextureBank *bank, s32 heap);
/* The retail flag table uses four entries per 32-bit word. */

static inline s32 textureBankIndex(TextureBank *bank, s32 key) {
    s32 n;
    for (n = 0; n < bank->count; n++)
        if (key == bank->keys[n])
            break;
    return n;
}
static inline int textureBankLoaded(TextureBank *bank, s32 n) {
    return (bank->loaded[(u32)n >> 2] >> (n & 3)) & 1;
}
static inline s32 unbindTextureBankEntry(TextureBank *bank, s32 n) {
    if (!textureBankLoaded(bank, n))
        return 0;
    func_001E6870(bank->keys[n]);
    func_001E6B70(bank->keys[n]);
    bank->loaded[(u32)n >> 2] &= ~(1u << (n & 3));
    return 1;
}
static inline s32 loadTextureBankEntry(TextureBank *bank, s32 n, const PackedResourceFile *packed,
                                       s32 heap) {
    Pes6TextureFile *texture;
    if (textureBankLoaded(bank, n))
        return 0;
    texture = func_0014AB90(packed, heap);
    bank->keys[n] = texture->cacheKey;
    if (!func_001E6D00(texture))
        Pes6Heap_Free(texture);
    {
        u32 *word = &bank->loaded[(u32)n >> 2];
        s32 mask = 1u << (n & 3);
        *word |= mask;
    }
    return 1;
}
static inline void allocateTextureBankEntries(TextureBank *bank, s32 count, s32 heap) {
    if (!bank->keys) {
        bank->count = count;
        bank->keys = func_00153FD0(heap, count, sizeof(*bank->keys));
    }
    if (!bank->loaded) {
        u32 bytes = ((u32)bank->count + 3) * sizeof(*bank->loaded);
        bank->loaded = func_00153FD0(heap, bytes / sizeof(*bank->loaded), sizeof(*bank->loaded));
    }
}
static inline void linkTextureBank(TextureBank *bank) {
    if (!bank->link.prev && !bank->link.next) {
        if (D_0052B140[0]) {
            D_0052B144[0]->next = &bank->link;
            bank->link.prev = D_0052B144[0];
        } else {
            D_0052B140[0] = &bank->link;
            bank->link.prev = 0;
        }
        D_0052B144[0] = &bank->link;
        bank->link.next = 0;
    }
}
#endif
