/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_preview_part_color.h"

void func_00BC4040(const EditPackedColor *packed, WidgetColor *out) {
    out->r = packed->r * 8;
    out->g = packed->g * 8;
    out->b = packed->b * 8;
    out->a = packed->a ? 0x80 : 0;
    out->a = 255;
}
