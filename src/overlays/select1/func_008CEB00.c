/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_commands.h"

extern u32 func_008CC830(void);
extern s32 func_008CE880(void), func_008CE7B0(void), func_008CE760(void), func_008CE710(void);

void func_008CEB00(void) {
    MenuCommandEntry commands[] = {
        {5, 0, func_008CE880}, {6, 0, func_008CE7B0},
        {0, 1, func_008CE760}, {1, 1, func_008CE710}
    };
    u32 i;

    if (!func_008CC830())
        return;
    func_001BC300();
    for (i = 0; i < 4; ++i)
        func_001BC3D0(0, commands[i].id, commands[i].flags, commands[i].callback);
}
