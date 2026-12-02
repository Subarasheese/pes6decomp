/* compiler: mwcc-3.0.1b210 */
#include "pes6/label_position.h"

void func_001DEFA0(PositionedLabel *label, LabelPosition *position) {
    if (!label)
        return;
    if (!position)
        return;
    *position = label->position;
}
