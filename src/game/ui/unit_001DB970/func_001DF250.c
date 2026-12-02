/* compiler: mwcc-3.0.1b151 */
#include "pes6/label_position.h"

void func_001DF250(PositionedLabel *label, const LabelPosition *position)
{
    if (!label || !position)
        return;
    if (label->position.x == position->x && label->position.y == position->y)
        return;
    label->position = *position;
    label->flags |= 1;
}
