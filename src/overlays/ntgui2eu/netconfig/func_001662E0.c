/* compiler: ee-gcc-2.9 */
#include "pes6/ntgui_widget_timer.h"

typedef struct {
    u8 reserved00[0xc8];
    s32 timer;
    u8 reservedcc[0x4b8];
    void *listeners;
} NotifyWidget;

extern void func_0016A1B0(void *listeners, void *widget, const s32 *event);

void func_001662E0(NotifyWidget *widget)
{
    s32 event;

    func_00167C38(func_00165B00(widget), widget->timer);
    widget->timer = 0;
    event = 0x11;
    func_0016A1B0(widget->listeners, widget, &event);
}
