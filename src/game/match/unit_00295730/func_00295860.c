/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 a;
    s32 arg;
    u8 pad8[0x20 - 0x8];
} Entry;

typedef struct {
    Entry e[11];
} Table;

typedef struct {
    void *obj;
    u8 pad4[0x60 - 0x4];
} Slot;

extern Table D_003ABB80;
extern Slot D_005A24C0[];

void func_0027B880(void *);
void func_00297500(Slot *, Table *);

void func_00295860(s32 arg) {
    Table t;
    s32 i;

    t = D_003ABB80;
    t.e[0].arg = arg;
    t.e[1].arg = arg;
    t.e[2].arg = arg;
    t.e[3].arg = arg;
    t.e[4].arg = arg;
    t.e[5].arg = arg;
    t.e[6].arg = arg;
    t.e[7].arg = arg;
    t.e[8].arg = arg;
    t.e[9].arg = arg;
    for (i = 0; i < 28; i++) {
        if (D_005A24C0[i].obj != 0) {
            func_0027B880(D_005A24C0[i].obj);
            D_005A24C0[i].obj = 0;
        }
    }
    func_00297500(D_005A24C0, &t);
}
