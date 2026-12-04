/* compiler: mwcc-3.0.1b151 */
#include "pes6/model_texture_values.h"

static inline void setTextureCoordinates(TextureValueTable *table, TextureValueOwner *owner, s32 id,
                                         f32 u, f32 v) {
    ModelTextureTransform *coordinates = func_001432B0(table, owner, id);
    if (coordinates) {
        coordinates->u = u;
        coordinates->v = v;
    }
}
void func_0017DB10(ModelValues *model, s32 id, f32 u, f32 v) {
    s32 i;

    for (i = 0; i < model->pairCount; i++) {
        ModelTexturePair *record = &model->pairs[i];
        setTextureCoordinates(record->table, record->owner, id, u, v);
    }

    for (i = 0; i < model->entry28Count; i++) {
        ModelEntry28 *record = &model->entries28[i];
        setTextureCoordinates(record->table, record->owner, id, u, v);
    }

    for (i = 0; i < model->entry20Count; i++) {
        ModelEntry20 *record = &model->entries20[i];
        setTextureCoordinates(record->table, record->owner, id, u, v);
    }

    for (i = 0; i < model->optionalCount; i++) {
        OptionalModelTexture *record = &model->optional[i];
        if (record->table)
            setTextureCoordinates(record->table, record->owner, id, u, v);
    }
}
