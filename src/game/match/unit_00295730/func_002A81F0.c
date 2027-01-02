/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

f32 func_002A82B0(s32, s32);
typedef struct {
    u8 pad0[0x2B0];
    u8 marks[43];
} MarkTable;

extern MarkTable D_005E16C0;
extern char D_005E1F34[];
extern char D_005E1F38[];
extern char D_005E1F3C[];
extern char D_005E1F50[];
extern char D_005E1F64[];
extern char D_005E1F65[];

void func_002A81F0(s32 mode, s32 arg) {
    f32 f;
    s32 i;

    *(s32 *)D_005E1F3C = arg;
    *(u8 *)D_005E1F64 = 1;
    *(u8 *)D_005E1F65 = 0;
    f = func_002A82B0(mode, arg);
    *(f32 *)D_005E1F38 = f;
    *(s32 *)D_005E1F34 = 0;
    if (f == 0.0f) {
        *(f32 *)D_005E1F38 = 1.0f;
    }
    *(f32 *)D_005E1F50 = *(f32 *)D_005E1F38;
    for (i = 0; i < 43; i++) {
        D_005E16C0.marks[i] = 0xFF;
    }
}
