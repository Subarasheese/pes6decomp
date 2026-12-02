/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_text_widget.h"

extern const char D_00888448[];

s32 func_0081DD00(NetlibTextWidget *widget, const char *text)
{
    s32 updated;
    if (!widget || !text) {
        updated = 0;
    } else if (widget->kind != 0) {
        updated = 0;
    } else {
        MenuTextLayout *layout = widget->layout;
        if (!layout) {
            updated = 0;
        } else if (!*text) {
            func_001DF820(layout, D_00888448);
            updated = 1;
        } else {
            func_001DF820(layout, text);
            updated = 1;
        }
    }
    return updated;
}
