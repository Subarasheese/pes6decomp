/* compiler: mwcc-3.0.1b210 */
#include "pes6/model_texture_values.h"

void func_0017DEC0(ModelValues *model, s32 index, s32 id, s32 value)
{
    ModelTexturePair *pair = &model->pairs[index];

    ((AssignTextureValue *)func_001431D0)(pair->table, pair->owner, id, value);
}
