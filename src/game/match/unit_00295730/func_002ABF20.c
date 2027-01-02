/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern void func_001C48E8(void *, s32, s32);
extern void func_002A87B0(void (*)(void));
extern f32 func_002A9440(void);
extern void func_002A9B80(void);
extern char D_005E2520[];
extern char D_005E2521[];
extern char D_005E2522[];
extern char D_005E2524[];
extern char D_005E256C[];
extern char D_005E2628[];
extern char D_005E262C[];
extern char D_005E2674[];
extern char D_005E2678[];
extern char D_005E267C[];
extern char D_005E268C[];
extern char D_005E2690[];

void func_002ABF20(s8 arg0, s8 arg1) {
    f32 t;
    f32 zero = 0.0f;
    f32 one = 1.0f;

    (*(s8 *)D_005E2520) = 0;
    (*(s8 *)D_005E2521) = arg0;
    (*(s8 *)D_005E2522) = arg1;
    (*(s32 *)D_005E256C) = 0;
    func_001C48E8(D_005E2524, 0, 0x48);
    (*(s32 *)D_005E2628) = 0;
    (*(s32 *)D_005E262C) = 0;
    (*(s32 *)D_005E2674) = 0;
    (*(s32 *)D_005E2678) = 0;
    (*(s32 *)D_005E267C) = 0;
    (*(f32 *)D_005E2690) = 0.0f;
    (*(s32 *)D_005E268C) = 0;
    t = (zero - func_002A9440()) / one;
    (*(f32 *)D_005E2690) = t;
    (*(f32 *)D_005E2690) = (t > 0.2f) ? 0.2f : (t < -0.2f) ? -0.2f : t;
    func_002A87B0(func_002A9B80);
}
