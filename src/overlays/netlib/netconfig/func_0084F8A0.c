/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s8 D_008B142C[];
extern s8 D_008B142D[];

s32 func_0084F8A0(s32 a) {
    s8 *p = D_008B142D;
    if (D_008B142C[0] != 0) {
        return *p;
    }
    *p = a;
    return a;
}
