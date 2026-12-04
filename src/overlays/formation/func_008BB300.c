/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_pitch.h"
#include "pes6/formation_role_color.h"

void func_008BB300(WidgetColor *out, u8 line, s32 selected, s32 mode) {
    formationRoleColor(out, line, mode, selected);
    if (mode)
        out->a = 160;
}
