/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_layers.h"

extern void func_001D7840(void *widget, u8 alpha);

void func_00CE3C60(TrainingMenuLayers *layers, s32 id, void *widget)
{
    s32 i;
    for (i = 0; i < layers->count; ++i) {
        if (layers->layers[i] == id) {
            layers->widgets[i] = widget;
            func_001D7840(layers->widgets[i], 0);
            return;
        }
    }
}
