/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_widget_bounds.h"

void func_008B9B00(MenuWidget *widget, s32 x, s32 y)
{
    MenuWidgetBounds position;

    func_002DF050(widget, &position);
    position.x = (f32)x;
    position.y = (f32)y;
    func_002DF0A0(widget, &position);
}
