/* compiler: mwcc-3.0.1b151 */
#pragma opt_optimizecontrolflow off
#include "pes6/menu_font_lookup.h"

extern s32 D_0052AE10[];
extern s32 strcmp(const char *left, const char *right);

s32 func_001DD420(const char *name)
{
    FontOverride *entry = func_001F42F0(name);
    s32 i;
    if (entry)
        return entry->id;
    for (i = 0; i < D_0052AE10[0]; i++) {
        if (D_0052AE14[0][i].name && !strcmp(D_0052AE14[0][i].name, name))
            break;
    }
    if (i == D_0052AE10[0])
        i = 0;
    return i;
}
