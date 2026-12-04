#ifndef PES6_PLAYER_MODEL_VARIANTS_H
#define PES6_PLAYER_MODEL_VARIANTS_H

#include "pes6/model_texture_values.h"

typedef struct {
    u8 index;
    u8 reserved01[0x0f];
    ModelValues *model;
    u8 reserved14[0x1ba - 0x14];
    u8 variant;
    u8 reserved1bb[0x211 - 0x1bb];
    s8 optionalEnabled;
} PlayerModelView;

typedef struct {
    u8 reserved00[9];
    u8 references, texture;
} PlayerModelTexture;

extern PlayerModelTexture *D_00521D50[];
extern PlayerModelTexture *func_001A9A20(PlayerModelView *view);
extern s32 func_00141000(const TextureValueOwner *owner);
extern void func_0017BFF0(void *model, s32 index, s8 style);
extern void func_0017DE90(ModelValues *model, s32 index, s32 id, s32 value);

static inline void select_player_model_parts(ModelValues *model, s32 pair)
{
    s32 optional = pair > 0 && pair < 4;

    func_00141000(model->pairs[pair].owner);
    model->activePair = &model->pairs[pair];
    model->activeOptional = &model->optional[optional];
    if (pair != 4)
        model->optional[optional].linkedOwner = model->pairs[pair].owner;
    model->entries28[0].enabled = pair == 0;
    model->entries28[1].enabled = pair == 0;
    model->entries28[2].enabled = pair == 0;
    model->entries20[0].enabled = pair == 1;
}

#endif
