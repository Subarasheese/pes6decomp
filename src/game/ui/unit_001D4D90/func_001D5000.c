/* compiler: mwcc-3.0.1b151 */
#include "pes6/sprite_resource.h"

SpriteSequence *func_001D5000(SpriteResource *resource, s32 id) {
    SpriteSequenceTable *table;
    if (resource == 0)
        return 0;
    table = resource->file->sequences;
    if (id >= 0 && (u32)id < table->count)
        return table->items[id];
    return 0;
}
