/* compiler: mwcc-3.0.1b210 */
#include "pes6/label_position.h"
#include "pes6/menu_text_layout.h"

void func_001DEFA0(MenuTextLayout *label, FontScale *spacing) {
    if (!label)
        return;
    if (!spacing)
        return;
    *spacing = label->spacing;
}
