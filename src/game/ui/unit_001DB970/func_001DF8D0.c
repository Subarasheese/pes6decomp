/* compiler: mwcc-3.0.1b151 */
#include "pes6/menu_text_layout.h"

MenuTextLayout *func_001DF8D0(s32 font, const MenuTextOrigin *origin, const char *text, u8 indexed,
    const WidgetColor *palette)
{
    if (text) {
        MenuTextLayout *layout = func_001DFAD0(font, origin, text, indexed, palette);
        if (layout)
            registerTextDraw(layout);
        return layout;
    }
    return 0;
}
