/* compiler: mwcc-3.0.1b151 */
#include "types.h"

enum { TEXTURE_CACHE_CAPACITY = 232 };
typedef struct TextureCacheNode {
    struct TextureCacheNode *previous, *next;
    s32 key;
    s16 page;
    u16 references;
    u64 textureRegister;
} TextureCacheNode;
typedef struct {
    TextureCacheNode sentinel;
    TextureCacheNode entries[TEXTURE_CACHE_CAPACITY];
    u32 count;
} TextureCache;
extern TextureCache Pes6TextureCache_List;

void Pes6TextureCache_InvalidateUnlocked(s32 key)
{
    TextureCacheNode *entry;
    for (entry = Pes6TextureCache_List.sentinel.next; entry != &Pes6TextureCache_List.sentinel;
         entry = entry->next) {
        if (entry->key != key)
            continue;
        if (entry->next != &Pes6TextureCache_List.sentinel) {
            TextureCacheNode *next = entry->next;
            TextureCacheNode *previous = entry->previous;
            previous->next = next;
            next->previous = previous;
            entry->previous = Pes6TextureCache_List.sentinel.previous;
            entry->previous->next = entry;
            entry->next = &Pes6TextureCache_List.sentinel;
            Pes6TextureCache_List.sentinel.previous = entry;
        }
        entry->key = 0;
        return;
    }
}
