/* compiler: mwcc-3.0.1b151 */
#include "pes6/training_menu_layers.h"

#include "pes6/heap.h"

extern void *func_001C4730(void *destination, const void *source, u32 size);

void **func_00CE3FA0(TrainingMenuLayers *layers, s32 count, const s32 *ids)
{
    void **widgets;
    s32 *layerIds;
    if (count <= 0)
        return 0;
    widgets = Pes6Heap_Alloc(sizeof(*widgets), count);
    layerIds = Pes6Heap_Alloc(sizeof(*layerIds), count);
    layers->layers = layerIds;
    func_001C4730(layerIds, ids, count * sizeof(*layerIds));
    layers->widgets = widgets;
    layers->count = count;
    return widgets;
}
