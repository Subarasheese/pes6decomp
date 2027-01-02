/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 f0;
    char pad[0x27];
} Ent28;

typedef struct {
    s32 a;
    s32 b;
} Pair;

extern Ent28 D_00592810[];
extern char D_00CCBDE0[];
extern char D_00CCBDE8[];

u8 func_00C76900(void) {
    u8 r = 0;
    Pair *p = (Pair *)D_00CCBDE0;

    if (*(s32 *)D_00CCBDE8 != -1 && p->b != -1) {
        r = D_00592810[p->a].f0;
    }
    return r;
}
