/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/m2c.h"

extern s32 **D_0092F0AC;
extern void *D_0092F0A8[];
void func_008FFA80(void);
void func_008FFB80(void);

s32 func_008FFE30(void) {
    if (*(*(s32 **)&D_0092F0AC) == 0) {
        D_0092F0A8[0] = func_008FFA80;
    } else {
        D_0092F0A8[0] = func_008FFB80;
    }
    return 1;
}
