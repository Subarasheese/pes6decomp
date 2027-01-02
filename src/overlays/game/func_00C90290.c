/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Pair;

void func_001EE5D0(s32, Pair *);
void func_001EF860(s32, Pair *);

extern s32 D_00CCCE4C[];
extern char D_00CCD8A0[];
extern char D_00CCD8D0[];

void func_00C90290(void) {
    s32 i;
    s32 *h;

    h = D_00CCCE4C;
    for (i = 0; i < 2; i++) {
        Pair p;

        func_001EE5D0(*h, &p);
        p.b = 0;
        func_001EF860(*h, &p);
        h++;
    }
    *(s32 *)D_00CCD8D0 = 0;
    *(u32 *)D_00CCD8A0 |= 0x10;
}
