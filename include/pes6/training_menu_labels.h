#ifndef PES6_TRAINING_MENU_LABELS_H
#define PES6_TRAINING_MENU_LABELS_H

#include "pes6/menu_label_binding.h"
#include "pes6/widget_color.h"

typedef struct {
    void **labels;
    s32 count;
    s32 reserved08;
    s32 *ids;
    s32 state;
} TrainingMenuLabels;

extern TrainingMenuLabels D_00CFF3EC, D_00CFF400;

static inline void colorTrainingMenuRow(s32 row, const WidgetColor *color)
{
    func_001DF460(D_00CFF400.labels[row], color);
    func_001DF460(D_00CFF3EC.labels[row], color);
}

static inline void *trainingLabel(MenuWidgetEntry *entry)
{
    return entry ? entry->label : 0;
}

static inline MenuWidgetEntry *createTrainingLabel(MenuWidgetEntry *root, s32 id, const char *text)
{
    MenuWidgetEntry *entry = func_001D6E70(root, id, text);
    if (entry)
        func_001DEF30(trainingLabel(entry), 0);
    return entry;
}

#endif
