/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
extern char D_00533038[];
extern char D_0053303C[];

s32 Pes6Module_Get(s32 arg0) {
    s32 v;
    if ((*(s32 *)D_00533038) != 0 && (*(s32 *)D_0053303C) != 0) {
        if ((*(s32 *)D_0053303C) <= arg0) {
            v = 0;
        } else {
            v = (*(s32 *)D_00533038) + arg0 * 8;
        }
        return v;
    }
    return 0;
}
