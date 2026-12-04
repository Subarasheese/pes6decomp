/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_message_controller.h"

void func_00B90E00(s32 index, const WidgetColor *color) {
    if (color) {
        void *widget = D_00CDF8F0.widget;
        func_002F3E20(widget, 1, index, color);
        func_002F3E20(widget, 0, index, color);
    }
}
