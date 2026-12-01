/* compiler: mwcc-3.0.1b210 */
#include "pes6/model_texture_values.h"

void func_0017DE90(ModelValues *model, s32 index, s32 id, s32 value)
{
    u32 offset = index * sizeof(ModelEntry20);
    ModelEntry20 *entry = (ModelEntry20 *)(offset + (u32)model->entries20);

    ((AssignTextureValue *)func_001431D0)(entry->table, entry->owner, id, value);
}
