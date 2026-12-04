/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_panel_rows.h"

extern s16 func_001D7B80(void *widget);
extern void func_001D7D80(void *widget, s16 frame);
s32 func_0035C5C0(void) {
    showMenuDisplayPanel();
    setMenuDisplayPanelOpacity(255);
    {
        void *widget = func_002F96F0(currentMenuDisplayPanel()->widgets, 0);
        func_001D7D80(widget, (s16)(func_001D7B80(widget) - 1));
    }
    positionPanelRowImages(1.0f, 3, 2);
    setPanelRowImageOpacity(3, 1.0f);
    func_0035CD40(1.0f);
    return 1;
}
