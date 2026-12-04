/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_layers.h"

void *func_00CE3CD0(TrainingMenuLayers *layers, s32 id)
{
    s32 i;
    for (i = 0; i < layers->count; ++i) {
        if (layers->layers[i] == id)
            return layers->widgets[i];
    }
    return 0;
}
