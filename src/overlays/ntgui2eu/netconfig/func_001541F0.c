/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/ntgui_popup_animation.h"

extern void (*D_011E0CFC)(const char *name);

void func_001541F0(const char *name)
{
    if (D_011E0CFC)
        D_011E0CFC(name);
}
