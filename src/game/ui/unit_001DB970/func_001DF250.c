/* compiler: mwcc-3.0.1b151 */
#include "pes6/label_position.h"
#include "pes6/menu_text_layout.h"

void func_001DF250(MenuTextLayout *label, const FontScale *spacing) {
    if (!label || !spacing)
        return;
    if (label->spacing.x == spacing->x && label->spacing.y == spacing->y)
        return;
    label->spacing = *spacing;
    label->dirty |= 1;
}
