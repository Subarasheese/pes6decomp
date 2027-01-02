/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    void *res;
    u8 pad4;
    u8 slot;
    u8 pad6[0x60 - 6];
} Chan;

typedef struct {
    u8 kind;
    u8 id;
} ChanArg;

void func_0027B880(void *);
void func_00295DE0(void);
void func_00297670(Chan *, s32, s32, ChanArg *, s32);
extern Chan D_005A24C0[];

void func_00295C90(void) {
    ChanArg arg;
    s32 i;
    s32 j;

    for (i = 0; i < 28; i++) {
        if (D_005A24C0[i].res != NULL) {
            func_0027B880(D_005A24C0[i].res);
            D_005A24C0[i].res = NULL;
        }
    }
    for (j = 15; j < 20; j++) {
        arg.id = j + 2;
        D_005A24C0[j].slot = j - 15;
        func_00297670(&D_005A24C0[j], 0, 8, &arg, 0);
    }
    func_00295DE0();
}
