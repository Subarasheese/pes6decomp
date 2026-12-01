/* compiler: mwcc-3.0.1b210 */
#include "pes6/ending_widget_screen.h"

extern void func_002D5630(void *counter, s32 frames);

void func_00900450(void) {
    if (D_003EA6B8[D_003EA6B4])
        func_002D5630(currentEndingScreen()->counter, 1);
}
