/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x319];
    u8 screen;
    u8 reserved[0x5c4 - 0x319 - 1];
    u8 mode;
} MasterMenu;
extern MasterMenu *func_00B490A0(void);
extern void func_00B4A1D0(s32 direction);
extern void func_00B4A010(s32 direction);

s32 func_00B49FA0(void) {
    MasterMenu *menu = func_00B490A0();

    if (!menu)
        return 0;
    if (menu->screen == 3)
        return 0;
    if (menu->mode == 1)
        func_00B4A1D0(-1);
    else
        func_00B4A010(-1);
    return 0;
}
