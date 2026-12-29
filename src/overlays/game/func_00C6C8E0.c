/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s32 Pes6Random_Below(s32);
s32 func_002D33E0(s32, s32, s32, s32);
void SD_call(s32);
void func_00C6C880(void);
extern char D_00CA8160[];
extern void *D_00CCBB40[];

typedef struct { f32 a, b, c, d; } V4;
void func_00C6C8E0(void) {
    V4 t;
    void **p = D_00CCBB40;
    t = *(V4 *)D_00CA8160;
    if (func_002D33E0(((s32 *)&t)[(u16)Pes6Random_Below(4)], 1, 1, 0) != 0) {
        SD_call(0x82000019);
        p[1] = (void *)func_00C6C880;
    }
}
