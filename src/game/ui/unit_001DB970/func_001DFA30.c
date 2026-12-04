/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

MenuTextLayout *func_001DFA30(s32 font, const MenuTextOrigin *origin, const char *text)
{
    if (text) {
        MenuTextLayout *layout = func_001DFAD0(font, origin, text, 0, 0);
        if (layout) {
            registerTextDraw(layout);
            layout->updateLink = func_001EB1D0(layout, func_001E1BE0);
        }
        return layout;
    }
    return 0;
}
