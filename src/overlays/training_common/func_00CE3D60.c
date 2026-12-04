/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_menu_labels.h"

void func_00CE3D60(TrainingMenuLabels *labels, s32 index, const char *text)
{
    if (!labels || !labels->labels || index >= labels->count || index < 0)
        return;
    func_001DF820(labels->labels[index], text);
}
