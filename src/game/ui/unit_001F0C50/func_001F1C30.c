/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_label_window.h"
#include "pes6/menu_text_layout.h"

void func_001F1C30(void *window) {
    MenuLabelWindow *label = window;
    MenuTextLayout *text;
    if (!label->window.enabled)
        return;
    text = label->text;
    if (!text->visible)
        return;
    text->drawSlot->packet = label->window.callbackSlot->packet;
    func_001DEA50(label->text);
}
