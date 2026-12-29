/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
extern char D_00CCCDCC[];
extern char D_00CCCDD0[];
typedef struct { u8 a:1; u8 b:1; } BF;
void func_00C87630(s32 arg0) {
    *(s32 *)D_00CCCDCC = arg0;
    ((BF *)D_00CCCDD0)->a = 1;
    ((BF *)D_00CCCDD0)->b = 1;
}
