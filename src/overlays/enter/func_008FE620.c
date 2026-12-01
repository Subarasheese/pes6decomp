/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_widget_screens.h"

extern s32 D_003EA518;
extern EntryScreen1C *D_003EA51C[2];
extern u8 D_0092EF00[][56];
extern void func_002F9650(void *group, u32 index);
extern void func_002F97A0(void **group);
extern void func_001D7F10(void *widget);
extern void *memset(void *destination, int fill, u32 size);

static inline EntryScreen1C *currentScreen(void) {
    return D_003EA51C[D_003EA518];
}

void func_008FE620(void) {
    s32 i;
    s32 count;

    if (!currentScreen())
        return;
    if (currentScreen()->active) {
        for (i = 1; i <= 12; ++i)
            func_002F9650(currentScreen()->labels, i);
        if (currentScreen()->labelsOpen) {
            func_002F9650(currentScreen()->labels, 0);
            currentScreen()->labelsOpen = 0;
        }
        func_002F97A0(currentScreen()->labels);
        currentScreen()->labels = 0;
        count = func_002F9630(currentScreen()->widgets);
        for (i = 0; i < count; ++i)
            func_001D7F10(func_002F96F0(currentScreen()->widgets, i));
        func_002F97A0(currentScreen()->widgets);
        currentScreen()->widgets = 0;
        currentScreen()->active = 0;
    }
    memset(D_0092EF00[D_003EA518], 0, sizeof(D_0092EF00[0]));
    D_003EA51C[D_003EA518] = 0;
}
