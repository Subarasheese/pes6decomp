/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern void func_002D5610(void *);
extern void func_001F1EA0(void *);
extern void func_001DF7B0(s32);
typedef struct { u8 b7:1; u8 b6:1; u8 b5:1; u8 b4:1; u8 b3:1; u8 b2:1; u8 b1:1; u8 b0:1; } Bits;
extern char D_00CCCDF0[];
extern char D_00CCCDF4[];
extern char D_00CCCDF8[];
extern Bits D_00CCCE04[];
extern char D_00CCCE08[];
extern char D_00CCCE0C[];
extern char D_00CCCE10[];
void func_00C88950(void) {
    func_001F1EA0(*(void **)D_00CCCDF4);
    *(void **)D_00CCCDF4 = NULL;
    (*(s32 *)D_00CCCDF8) = 0;
    if ((*(s32 *)D_00CCCDF0) != 0) {
        func_001DF7B0((*(s32 *)D_00CCCDF0));
        (*(s32 *)D_00CCCDF0) = 0;
    }
    D_00CCCE04->b4 = 0;
    (*(s32 *)D_00CCCE0C) = 3;
    (*(s32 *)D_00CCCE08) = 3;
    func_002D5610(((void *)D_00CCCE10));
    D_00CCCE04->b5 = 0;
}
