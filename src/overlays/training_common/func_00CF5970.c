/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/menu_widget_groups.h"

extern s32 D_00D000D0;
extern void *D_00D000D8;
extern s32 func_00CED1E0(u8 maximum, f32 speed);

void func_00CF5970(void) {
    if (D_00D000D0)
        func_001DF420(D_00D000D8, (u8)func_00CED1E0(255, 8.0f));
}
