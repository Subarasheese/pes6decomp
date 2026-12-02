/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

MenuTextLayout *func_001DF9C0(s32 font, const MenuTextOrigin *origin, const char *text)
{
    if (text) {
        MenuTextLayout *layout = func_001DFAD0(font, origin, text, 0, 0);
        if (layout)
            registerTextDraw(layout);
        return layout;
    }
    return 0;
}
