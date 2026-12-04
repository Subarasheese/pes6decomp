/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_dialog_region.h"
#include "pes6/menu_frame.h"

void func_002EFFD0(MenuDialogRegion *region, u8 visible) {
    if (region) {
        func_001EDAE0(region->imageBank, visible);
        func_001F3D10(region->window, visible);
    }
}
