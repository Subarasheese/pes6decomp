/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_widget_screens.h"

extern s32 D_003EA548;
extern EntryScreen20 *D_003EA54C[2];
extern u8 D_0092F2C0[][84];
extern void func_002F9650(void *group, u32 index);
extern void func_002F97A0(void **group);
extern void func_001D7F10(void *widget);
extern void *memset(void *destination, int fill, u32 size);

static inline EntryScreen20 *currentScreen(void) {
    return D_003EA54C[D_003EA548];
}

void func_00919570(void) {
    s32 i;
    s32 count;

    if (!currentScreen())
        return;
    if (currentScreen()->active) {
        for (i = 1; i <= 10; ++i)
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
    memset(D_0092F2C0[D_003EA548], 0, sizeof(D_0092F2C0[0]));
    D_003EA54C[D_003EA548] = 0;
}
