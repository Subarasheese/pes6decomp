/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_texture_cache.h"
#include "pes6/heap.h"

MenuTextureResource *func_00265CD0(s32 id, s32 sizeIndex)
{
    s32 index, group;
    MenuTextureResource *resource;
    MenuTextureBinding *binding;
    if (id < 0)
        return 0;
    if (id < 115) {
        index = id;
        group = 0;
    } else if (id < 292) {
        index = id - 115;
        group = 1;
    } else if (id < 444) {
        return func_00266070(id, sizeIndex);
    } else if (id < 456) {
        index = id - 444;
        group = 2;
    } else if (id < 458) {
        return func_00265E30(id, sizeIndex);
    } else {
        return 0;
    }

    {
        s32 type = func_00264F30(sizeIndex);
        binding = func_001DB380(D_0058D454[0], type, index, group);
        if (binding == 0)
            return 0;
        resource = Pes6Heap_Alloc(1, sizeof(*resource));
        func_001BB400(&resource->link, resource);
        resource->references = 1;
        resource->key = func_001DB2D0(type, index, group);
        resource->texture = func_001E6E10(resource->key);
        resource->id = id;
        resource->sizeIndex = sizeIndex;
        resource->binding = binding;
        return resource;
    }
}
