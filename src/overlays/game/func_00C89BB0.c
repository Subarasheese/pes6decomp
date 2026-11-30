/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_drawing_setup.h"

void func_00C89BB0(u32 index, const WidgetPosition *bounds, const void *coordinates,
                   struct List *owner, void *texture, f32 x, f32 y)
{
    WidgetGeometry *node = create_match_drawing_slot(index, owner, texture, x, y, 0.0f, 0.0f);

    if (node) {
        func_001EF370(node, bounds);
        if (coordinates)
            func_001EE890(node, coordinates);
    }
}
