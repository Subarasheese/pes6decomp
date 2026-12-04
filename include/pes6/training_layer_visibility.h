#ifndef PES6_TRAINING_LAYER_VISIBILITY_H
#define PES6_TRAINING_LAYER_VISIBILITY_H

#include "pes6/training_menu_layers.h"
#include "pes6/training_menu_labels.h"
#include "pes6/training_scroll_view.h"

extern MenuWidgetEntry *D_00CFF520;

static inline void setTrainingLayersVisible(u8 visible)
{
    s32 i;
    func_001DF4F0(trainingLabel(D_00CFF520), visible);
    func_00CEA620(&D_00CFF420, visible);
    for (i = 0; i < D_00CFF4A0.count; ++i)
        func_001D7D60(D_00CFF4A0.widgets[i], visible);
}

#endif
