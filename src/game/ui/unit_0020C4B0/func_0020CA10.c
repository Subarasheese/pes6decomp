/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"

extern MenuSpriteList *D_00537AE0[], *D_00537AE4[];

MenuSprite *func_0020CA10(s32 digit, s32 style)
{
    switch (style) {
    case 0:
        return func_0020C4B0(D_00537AE0[0], digit);
    case 1:
        return func_0020C4B0(D_00537AE4[0], digit);
    default:
        return 0;
    }
}
