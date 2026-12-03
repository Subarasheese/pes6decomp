/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_menu_save.h"
#include "pes6/loading_request.h"

extern void func_0093D850(void), func_0095A980(void), func_00210E30(void);

s32 func_0096A9F0(void) {
    s32 nextScene = -1;
    switch (Pes6SaveData_Current->phase) {
    case 0:
        if (func_001BE5B0(0)) {
            func_0093D850();
            func_0095A980();
            func_00210E30();
            nextScene = 0x4a;
        }
        break;
    }
    if (nextScene != -1)
        func_0094C790(0);
    return nextScene;
}
