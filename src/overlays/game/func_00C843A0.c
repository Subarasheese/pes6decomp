/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s16 *func_008472D0();
char *func_008504D0();
u8 *func_00850590();
s32 func_00858FA0();
s32 func_00858FD0();
extern char D_00591DCC[];
extern char D_008B21C0[];
extern char D_00CCC200[];
extern char D_00CCC228[];
extern char D_00CCCC00[];
extern char D_00CCCC04[];
extern char D_00CCCC08[];
extern char D_00CCCC1C[];

void func_00C843A0(void) {
    u8 *p;
    u8 s0;
    u8 s2;
    char *s1;

    s1 = func_008504D0();
    if (func_00858FA0(func_00858FD0(D_008B21C0, *func_008472D0())) == 1) {
        *(s32 *)D_00CCCC04 = 0;
        *(s32 *)D_00CCCC1C = 0;
        *(s32 *)D_00CCCC08 = 0;
    } else if (s1 != NULL) {
        s0 = M2C_FIELD(s1, u8 *, 0x15);
        s2 = M2C_FIELD(s1, u8 *, 0x12);
        *(s32 *)D_00CCCC04 = 1;
        *(s32 *)D_00CCCC1C = s0;
        for (p = func_00850590(s0, 1); p != NULL; p = *(u8 **)(p + 4)) {
            if (p[0x12] == s2) {
                *(s32 *)(D_00CCC200 + p[0x18] * 0x140 + 0x28) = 1;
            } else {
                *(s32 *)(D_00CCC200 + p[0x18] * 0x140 + 0x28) = 2;
            }
        }
        for (p = func_00850590(((s0 & 0xFF) ^ 1) & 0xFF); p != NULL; p = *(u8 **)(p + 4)) {
            *(s32 *)(D_00CCC200 + p[0x18] * 0x140 + 0x28) = 3;
        }
        *(s32 *)(D_00CCC228 + M2C_FIELD(s1, u8 *, 0x18) * 0x140) = 0;
    }
    *(u8 *)D_00CCCC00 = *(u8 *)D_00591DCC;
}
