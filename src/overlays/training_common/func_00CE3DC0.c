/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_labels.h"

#include "pes6/heap.h"

void func_00CE3DC0(TrainingMenuLabels *labels, MenuWidgetEntry *root, s32 first, const s32 *ids, s32 count)
{
    s32 i;
    labels->labels = Pes6Heap_Alloc(sizeof(*labels->labels), count);
    labels->count = count;
    labels->ids = Pes6Heap_Alloc(sizeof(*labels->ids), count);
    for (i = 0; i < count; ++i) {
        MenuWidgetEntry *entry = createTrainingLabel(root, first + i, func_001F08B0(ids[i]));
        if (entry) {
            labels->labels[i] = trainingLabel(entry);
            labels->ids[i] = ids[i];
            func_001DEF30(labels->labels[i], 0);
        }
    }
}
