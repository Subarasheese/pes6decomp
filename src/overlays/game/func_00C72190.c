/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_003EA820;
extern char D_00CCBD28[];
extern char D_00CCBD30[];

/* Finds the first set slot with a flag byte. */
s32 func_00C72190(void) {
    s32 flag;
    s32 i;
    s32 *on;
    char *p;

    flag = 0;
    i = 0;
    on = (s32 *)D_00CCBD28;
    p = D_00CCBD30;
    do {
        D_003EA820 = i;
        if (*on != 0) {
            flag = (s8)p[0x28];
        }
        if (flag != 0) {
            break;
        }
        i++;
        on++;
        p += 0x50;
    } while (i < 2);
    return flag;
}
