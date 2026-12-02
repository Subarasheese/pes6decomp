/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_widget_screens.h"

extern EntryAnimationScreen *D_003EA5F0[2];
extern s32 D_003EA5EC;
extern void func_002F9650(void *group, s32 index);
extern void func_002F97A0(void *group);
extern void func_001D7F10(void *widget);

void func_00924820(void) {
    s32 i;
    s32 count;
    if (!D_003EA5F0[D_003EA5EC])
        return;
    if (D_003EA5F0[D_003EA5EC]->active) {
        for (i = 0; i <= 5; i++)
            func_002F9650(D_003EA5F0[D_003EA5EC]->labels, i);
        func_002F97A0(D_003EA5F0[D_003EA5EC]->labels);
        D_003EA5F0[D_003EA5EC]->labels = 0;
        count = func_002F9630(D_003EA5F0[D_003EA5EC]->widgets);
        for (i = 0; i < count; ++i)
            func_001D7F10(func_002F96F0(D_003EA5F0[D_003EA5EC]->widgets, i));
        func_002F97A0(D_003EA5F0[D_003EA5EC]->widgets);
        D_003EA5F0[D_003EA5EC]->widgets = 0;
        D_003EA5F0[D_003EA5EC]->active = 0;
    }
    D_003EA5F0[D_003EA5EC] = 0;
}
