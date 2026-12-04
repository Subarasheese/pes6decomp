/* compiler: mwcc-3.0.1b151 */
#include "pes6/ui_texture.h"
#include "pes6/heap.h"

extern void func_00145590(Pes6TextureFile *file);

s32 func_001E6C50(void *handle)
{
    UiTexture *texture = handle;
    UiTexture *previous, *next;
    if (texture == 0)
        return 0;
    if (--texture->references != 0)
        return 0;
    previous = texture->previous;
    next = texture->next;
    if (previous != 0)
        previous->next = next;
    else
        D_0052B130[0] = next;
    if (next != 0)
        next->previous = previous;
    else
        D_0052B134[0] = previous;
    if (texture->kind != 2)
        func_00145590(texture->file);
    Pes6Heap_Free(texture->file);
    Pes6Heap_Free(texture);
    return 1;
}
