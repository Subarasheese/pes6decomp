/* compiler: mwcc-3.0.1b210 */
#include "pes6/sprite_resource.h"

void func_001D6150(LoadedResource *resource) {
    s32 heap = resource->heap;
    func_001D5350(resource->file);
    func_001D51F0(resource->id, resource->file, heap);
}
