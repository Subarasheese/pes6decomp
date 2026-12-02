/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_loading_screen.h"

typedef struct {
    s32 slot, animation;
} LoadingWidgetSpec;
extern void *func_001D5A10(s32 id), *func_001D7F90(void *resource);
extern void func_001D7C20(void *widget, s32 mode), func_001D7E40(void *widget, s32 animation),
    Pes6Sprite_SetPositionZ(void *widget, f32 depth), func_001D7840(void *widget, u8 alpha);
LoadingWidgetSpec D_00398640[4] = {{0, 3}, {1, 0}, {2, 1}, {3, 2}};

void func_001BFB70(LoadingWidgets *display)
{
    void *resource = func_001D5A10(0x10040);
    u32 i;
    for (i = 0; i < 4; i++) {
        void *widget = func_001D7F90(resource);
        func_001D7E40(widget, D_00398640[i].animation);
        func_001D7D80(widget, 0);
        func_001D7D60(widget, 1);
        func_001D7C20(widget, 1);
        Pes6Sprite_SetPositionZ(widget, -65535.0f);
        func_001D7840(widget, 1);
        display->widgets[i] = widget;
    }
    func_001D7C20(display->widgets[3], 0);
    display->resource = 0x10040;
    display->pulse = 0.0f;
    display->intensity = 0;
    if (display->open) {
        func_001D7D60(display->widgets[0], 0);
        func_001D7D60(display->widgets[1], 0);
    } else {
        func_001D7C20(display->widgets[1], 2);
        func_001D76B0(display->widgets[1], 0);
        if (Pes6NowLoading.message != 1)
            func_001D7D60(display->widgets[1], 0);
    }

    func_001D7D60(display->widgets[2], 0);
    display->open = 0;
}
