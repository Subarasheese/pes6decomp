/* compiler: mwcc-3.0.1b151 */
#include "pes6/texture_release.h"

typedef struct {
    s32 owner;
    void *pixels;
} TextureEntry;
typedef struct {
    u8 reserved[0x14];
    TextureEntry *entries;
} TextureSet;
extern void Pes6Heap_Free(void *memory);
void func_0017BE40(TextureSet *set, s32 index) {
    TextureEntry *entry = &set->entries[index];
    if (entry->pixels) {
        func_00140FE0(entry->owner, entry->pixels);
        Pes6Heap_Free(entry->pixels);
        entry->pixels = 0;
    }
}
