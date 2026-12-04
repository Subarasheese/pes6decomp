/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_texture_values.h"

void func_0017DCE0(ModelValues *model, s32 id, u8 value)
{
    s32 i;

    for (i = 0; i < model->pairCount; i++) {
        ModelTexturePair *record = &model->pairs[i];
        func_00143300(record->table, record->owner, id, value);
    }

    for (i = 0; i < model->entry28Count; i++) {
        ModelEntry28 *record = &model->entries28[i];
        func_00143300(record->table, record->owner, id, value);
    }

    for (i = 0; i < model->entry20Count; i++) {
        ModelEntry20 *record = &model->entries20[i];
        func_00143300(record->table, record->owner, id, value);
    }

    for (i = 0; i < model->optionalCount; i++) {
        OptionalModelTexture *record = &model->optional[i];
        if (record->table)
            func_00143300(record->table, record->owner, id, value);
    }
}
