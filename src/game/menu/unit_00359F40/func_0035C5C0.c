/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_display_panel_widgets.h"
#include "pes6/menu_display_layout.h"

extern MenuCaptionLayout D_003B7CF0[MENU_LAYOUT_VARIANTS][MENU_LAYOUT_COUNT];
typedef struct {
    s32 value, reserved04, reserved08;
} PanelRowLayout;
extern PanelRowLayout D_003B7BA8[];
extern s16 func_001D7B80(void *widget);
extern void func_001D7D80(void *widget, s16 frame);
extern void func_0035D990(f32 scale, s32 slot, s32 widgetId, s32 type, s32 value),
    func_0035CD40(f32 scale);
extern void *func_001EDC80(const void *bank, s32 image);
extern void func_001EEDA0(void *image, u8 alpha);

s32 func_0035C5C0(void) {
    showMenuDisplayPanel();
    setMenuDisplayPanelOpacity(255);
    {
        void *widget = func_002F96F0(currentMenuDisplayPanel()->widgets, 0);
        func_001D7D80(widget, (s16)(func_001D7B80(widget) - 1));
    }
    {
        MenuDisplayPanel *screen = currentMenuDisplayPanel();
        func_0035D990(1.0f, 3, D_003B7CF0[screen->variant][screen->layout].rows->widgetId, 2,
                      D_003B7BA8[screen->layout].value);
    }
    {
        s32 rows = currentMenuDisplayPanel()->rows;
        s32 index;
        for (index = 0; index < rows; ++index) {
            func_001EEDA0(
                func_001EDC80(menuWidgetLabel(currentMenuDisplayPanel()->labels, 0), 3 * index + 3),
                255);
        }
    }
    func_0035CD40(1.0f);
    return 1;
}
