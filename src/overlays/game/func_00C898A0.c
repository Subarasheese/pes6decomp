/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_drawing_setup.h"
#include "pes6/widget_color.h"

extern struct List *D_00CCCE38[];

void func_00C898A0(u32 index, u8 r, u8 g, u8 b, u8 a,
                   f32 x, f32 y, f32 width, f32 height)
{
    WidgetPosition position, bounds;
    WidgetColor color;
    void *node;

    if (index < 127) {
        D_00CCCE4C[index] = func_001EDD00(D_00CCCE38[0]);
        node = D_00CCCE4C[index];
        func_001EF900(node, 1);
        position.x = x;
        position.y = y;
        position.z = 0.0f;
        position.w = 0.0f;
        func_001EF860(node, &position);
        bounds.x = 0.0f;
        bounds.y = 0.0f;
        bounds.z = width;
        bounds.w = height;
        func_001EF370(node, &bounds);
        color.r = r;
        color.g = g;
        color.b = b;
        color.a = a;
        func_001EEE60(node, &color);
    }
}
