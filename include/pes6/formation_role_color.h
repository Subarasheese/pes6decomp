#ifndef PES6_FORMATION_ROLE_COLOR_H
#define PES6_FORMATION_ROLE_COLOR_H
#include "pes6/widget_color.h"
extern const WidgetColor D_008ECB60[], D_008ECB70[], D_008ECB80;
static inline void formationRoleColor(WidgetColor *out, u8 line, s32 mode, s32 selected) {
    if (line > 4) {
        out->r = 255;
        out->g = 255;
        out->b = 255;
        out->a = 255;
    } else if (!selected)
        *out = D_008ECB80;
    else if (mode)
        *out = D_008ECB70[line];
    else
        *out = D_008ECB60[line];
}

#endif
