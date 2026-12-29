/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
extern char D_00CCCE04[];
typedef struct { u8 a:1; u8 b:1; u8 c:1; } BF;
void func_00C88350(s32 arg0) {
    if (arg0 == 0 && ((BF *)D_00CCCE04)->c != 0) {
        ((BF *)D_00CCCE04)->a = 0;
    }
}
