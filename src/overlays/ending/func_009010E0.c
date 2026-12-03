/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_widget_visibility.h"
extern void func_002D5980(void *transition, s16 value), func_002D5960(void *transition, s16 frames);
s32 func_009010E0(void) {
    showEndingWidgets();
    setEndingWidgetOpacity(0);
    {
        void *transition = currentEndingScreen()->transition;
        func_002D5980(transition, 255);
        func_002D5960(transition, 40);
    }
    return 1;
}
