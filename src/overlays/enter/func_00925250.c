/* compiler: mwcc-3.0.1b210 */
#include "pes6/entry_animation_visibility.h"

extern void func_001D7D80(void *widget, s16 id);

s32 func_00925250(void) {
    EntryAnimationScreen *screen = currentEntryAnimationScreen();
    func_001D7D80(func_002F96F0(screen->widgets, 0), screen->animation);
    showEntryAnimationWidgets();
    setEntryAnimationOpacity(0);
    func_002D5930(currentEntryAnimationScreen()->transition, 255, 15);
    return 1;
}
