/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { u8 f:1; } B;
extern char D_00CCD8A0[];
extern char D_00CCD8A4[];
extern char D_00CCD8AC[];
extern char D_00CCD8E0[];

void func_00C90C00(void) {
    s32 v = 0;
    ((B *)D_00CCD8AC)->f = v;
    *(s32 *)D_00CCD8A0 |= 1;
    ((B *)D_00CCD8E0)->f = v;
    *(s32 *)D_00CCD8A4 = 0;
}
