/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_layers.h"

extern void func_001D76B0(void *widget, u32 opacity);

void func_00CE3BF0(TrainingMenuLayers *layers)
{
    s32 i;
    layers->visible = 0;
    for (i = 0; i < layers->count; ++i)
        func_001D76B0(layers->widgets[i], 0);
}
