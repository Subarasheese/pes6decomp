/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_drawing_setup.h"

void func_00C89CB0(u32 index, const WidgetRect *rectangle,
                   struct List *owner, void *texture,
                   f32 x, f32 y, f32 width, f32 height)
{
    WidgetGeometry *node = create_match_drawing_slot(index, owner, texture, x, y, width, height);

    if (node)
        func_001EE630(node, rectangle);
}
