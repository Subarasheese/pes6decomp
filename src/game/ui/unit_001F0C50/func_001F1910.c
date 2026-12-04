/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"
#include "pes6/menu_text_layout.h"

void func_001F1910(void *window, s32 indexed, const WidgetColor *palette) {
    MenuLabelWindow *label = window;
    if (label && func_001DED80(label->text, indexed, palette))
        label->window.dirty = 255;
}
