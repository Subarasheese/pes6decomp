/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_anchor.h"

extern MenuSpriteList *D_00537AFC[];

MenuSprite *func_0020D040(s32 side, s32 slot)
{
    s32 index = slot + side * 32;
    MenuSprite *sprite = 0;
    if (index < 64)
        sprite = func_0020C4B0(D_00537AFC[0], index);
    return sprite;
}
