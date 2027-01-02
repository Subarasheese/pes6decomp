/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern char *strcpy(char *dest, const char *source);
void func_00121430(char *dst, const char *src);
extern char *D_003AC6F0[];
extern char D_003DA728[], D_003DA730[], D_003DA738[];

void func_002C9D20(char *dst, s32 idx, u8 num, u8 kind) {
    char buf[2] = "0";

    if (idx >= 22) {
        return;
    }
    strcpy(dst, D_003AC6F0[idx]);
    buf[0] = num + '1';
    func_00121430(dst, buf);
    switch (kind) {
    case 1:
        func_00121430(dst, D_003DA728);
        break;
    case 2:
        func_00121430(dst, D_003DA730);
        break;
    case 3:
        func_00121430(dst, D_003DA738);
        break;
    }
}
