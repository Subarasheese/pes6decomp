/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_003BD590[];
extern char D_00591BBC[];

/* Stores the table byte for a clamped index. */
void func_003710E0(s32 i) {
    i = (i > 5) ? 5 : (i < 0) ? 0 : i;
    *(s8 *)D_00591BBC = D_003BD590[i];
}
