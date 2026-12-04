/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_labels.h"

#include "pes6/heap.h"

void func_00CE3D20(TrainingMenuLabels *labels)
{
    Pes6Heap_Free(labels->labels);
    labels->labels = 0;
    labels->count = 0;
    Pes6Heap_Free(labels->ids);
    labels->ids = 0;
}
