/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_framed_widget.h"

void func_0017D910(NtguiFramedWidget *widget) {
    WidgetProperty properties[64];
    properties[0].key = 0x39;
    properties[0].value.integer = (s64)(s32)&widget->colour;
    func_00165460(widget->child, properties, 1);
}
