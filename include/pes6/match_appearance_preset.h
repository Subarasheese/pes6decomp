#ifndef PES6_MATCH_APPEARANCE_PRESET_H
#define PES6_MATCH_APPEARANCE_PRESET_H

#include "pes6/match_player.h"

typedef struct {
    u8 first, reserved01[0x61], variant, reserved63;
} MatchAppearancePreset;

typedef struct {
    u8 reserved00[12];
    s32 modelType;
    u8 reserved10[4];
    const MatchAppearancePreset *preset;
    u8 reserved18[0x18], selection, reserved31[0x1ce], variant;
} MatchAppearanceModel;

extern MatchAppearancePreset D_0058D8A0[][2];
extern void func_0026EF10(Pes6MatchPlayer *player);

static inline void applyMatchAppearancePreset(Pes6MatchPlayer *player)
{
    MatchAppearanceModel *model = (MatchAppearanceModel *)player->info->fieldState;

    model->preset = &D_0058D8A0[player->team][model->modelType];
    model->selection = model->preset->first;
    model->variant = model->preset->variant;
    func_0026EF10(player);
}

#endif
