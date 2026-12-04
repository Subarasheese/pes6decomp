/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_texture_values.h"
ModelTextureTransform *func_001432B0(TextureValueTable *table, TextureValueOwner *owner, s32 id) {
    s32 *ids = (s32 *)((u8 *)table + table->offset);
    u32 i;

    for (i = 0; i < table->count; i++, ids++) {
        if (id == *ids) {
            return &owner->transforms[i];
        }
    }
    return 0;
}
