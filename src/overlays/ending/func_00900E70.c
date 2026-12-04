/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_widget_visibility.h"
extern void func_002D5630(void *counter, s32 frames);
s32 func_00900E70(void) {
    showEndingWidgets();
    setEndingWidgetOpacity(255);
    func_002D5630(currentEndingScreen()->counter, 0);
    return 1;
}
