#ifndef PES6_TRAINING_MENU_LAYERS_H
#define PES6_TRAINING_MENU_LAYERS_H

#include "types.h"

typedef struct {
    void **widgets;
    s32 *layers;
    s32 count;
    u8 visible;
} TrainingMenuLayers;

enum { TRAINING_MENU_CHOICES = 12 };
typedef s32 (*TrainingPageCallback)(void *task);

typedef struct {
    s32 result;
    u8 reserved04[4];
    TrainingMenuLayers layers;
    u8 reserved18[0x14c - 0x18];
    s32 selected, choiceCount;
    TrainingPageCallback choices[TRAINING_MENU_CHOICES];
    u8 reserved184[4];
    TrainingPageCallback current, previous;
} TrainingMenuScreen;

extern TrainingMenuScreen *D_003E7E1C;
extern TrainingMenuLayers D_00CFF4A0;
void *func_00CE3CD0(TrainingMenuLayers *layers, s32 id);
void func_00CE4030(void *resource, TrainingMenuLayers *layers, s32 count, s32 *ids, s32 mode);
void func_00CE3BF0(TrainingMenuLayers *layers);

#endif
