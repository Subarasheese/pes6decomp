/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern int func_0029A0A0(void);
s32 Pes6MatchFlow_GetState(M2C_UNK);
extern char D_00591C09[];
s32 func_00BCC4E0(void) {
    if (*(u8 *)D_00591C09 == 5) return 1;
    switch (func_0029A0A0()) {
    case 4:
        return 1;
    case 0:
        switch ((u8)Pes6MatchFlow_GetState(1)) {
        case 8:
            return 1;
        }
        break;
    default:
        return 1;
    case 2:
        break;
    }
    return 0;
}
