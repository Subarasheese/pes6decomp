/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_display_panel_widgets.h"

s32 func_0035C380(void) {
    showMenuDisplayPanel();
    setMenuDisplayPanelOpacity(0);
    func_002D5930(currentMenuDisplayPanel()->transition, 255, 15);
    return 1;
}
