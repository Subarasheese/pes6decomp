/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(8)
#include "pes6/ui_texture.h"
#include "pes6/heap.h"

UiTexture *func_001E6D00(Pes6TextureFile *file)
{
    UiTexture *fresh, *existing;
    if (file == 0)
        return 0;
    existing = findUiTexture(file->cacheKey);
    if (existing) {
        existing->references++;
        return 0;
    }
    fresh = Pes6Heap_Alloc(1, sizeof(*fresh));
    fresh->file = file;
    fresh->kind = 0;
    if (D_0052B130[0]) {
        fresh->previous = D_0052B134[0];
        D_0052B134[0]->next = fresh;
    } else {
        D_0052B130[0] = fresh;
        fresh->previous = 0;
    }
    D_0052B134[0] = fresh;
    func_00145750(file);
    fresh->references++;
    return fresh;
}
