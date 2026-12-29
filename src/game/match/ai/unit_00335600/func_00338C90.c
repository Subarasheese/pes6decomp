/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct N { u8 p0[8]; s32 f8; u8 pc[4]; struct N *f10; struct N *f14; } N;
extern char Pes6JobManager[];
extern char D_005F1D68[];

s32 func_00338C90(void) {
    char *base = Pes6JobManager;
    N *n = *(N **)D_005F1D68;
    N *next;
    if (n->f8 != 0x21) {
        do {
            next = n->f14;
            n->f10->f14 = next;
            n->f14->f10 = n->f10;
            n->f14 = (*(N **)(base + 0x14C))->f14;
            (*(N **)(base + 0x14C))->f14 = n;
            n->f10 = 0;
            n = next;
        } while (next->f8 != 0x21);
    }
    *base = 0;
    return 1;
}
