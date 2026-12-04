/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_panel_rows.h"

extern s32 Vsync_GetFieldCount(void);
s32 func_0035BB60(void) {
    s32 ready = 0;
    u32 elapsed;
    f32 scale;
    MenuDisplayPanel *page;
    if (func_002D55B0(&currentMenuDisplayPanel()->counter) == 1)
        ready = 1;
    elapsed = Vsync_GetFieldCount();
    page = currentMenuDisplayPanel();
    elapsed -= page->startField;
    if (elapsed > 20)
        elapsed = 20;
    scale = (f32)(s32)elapsed / 20.0f;
    if (!(scale <= 1.0f))
        scale = 1.0f;
    positionPanelRowImages(1.0f, 3, 2);
    setPanelRowImageOpacity(3, scale);
    return ready;
}
