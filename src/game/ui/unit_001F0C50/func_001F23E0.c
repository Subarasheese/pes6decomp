/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_frame.h"

extern void *func_001EDBA0(void *parent, void *child);
void func_001F23E0(MenuWindow *window, void *image) {
    MenuFrameWindow *owner = (MenuFrameWindow *)window;
    if (owner) {
        if (image)
            func_001EDBA0(owner->imageBank, image);
    }
}
