/* compiler: mwcc-3.0.1b151 */
#include "pes6/widget_pulse.h"

extern s32 D_0052AB60[];
extern const WidgetColor *D_0052AB64[];

void func_001D6C40(s32 count, const WidgetColor *colors)
{
    if (count && colors) {
        D_0052AB60[0] = count;
        D_0052AB64[0] = colors;
        return;
    }
    D_0052AB60[0] = 0;
    D_0052AB64[0] = 0;
}
