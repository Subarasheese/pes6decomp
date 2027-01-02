/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_0063A7F0(void);
s32 func_0063A830(void);
extern s32 D_003E763C;

s32 func_002E9430(void) {
    if (func_0063A830() != 0 || func_0063A7F0() != 0) {
        return 0x24;
    }
    return D_003E763C;
}
