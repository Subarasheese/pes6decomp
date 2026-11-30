/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x3db5];
    u8 screen;
    u8 reserved[0x59f4 - 0x3db5 - 1];
    s32 mode;
} MasterMenu;
extern MasterMenu *func_00AE3240(void);
extern void func_00AEA520(s32 direction);
extern void func_00AEA700(s32 direction);

s32 func_00AEA440(void) {
    MasterMenu *menu = func_00AE3240();

    if (!menu)
        return 0;
    if (menu->screen != 0)
        return 0;
    if (menu->mode == 1)
        func_00AEA520(-1);
    else
        func_00AEA700(-1);
    return 0;
}
