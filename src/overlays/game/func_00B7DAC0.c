/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    s8 side;
    u8 slot;
    s8 kind;
    u8 alt;
    s8 extra;
    u8 pad[2];
} Pick;

typedef struct {
    u8 pad[0x12];
    u8 slot;
    u8 id;
} RowA;

typedef struct {
    u8 pad[0x24];
    u8 type;
    u8 pad25[0x2C - 0x25];
    s32 kind;
} RowB;

typedef struct {
    u8 pad[8];
    s32 side;
} RowC;

extern s32 func_002B9780(Pick);
extern char D_00C9A710[];

void func_00B7DAC0(void) {
    Pick f;
    s32 i;
    u8 *a;
    u8 *b;
    u8 *c;

    f.side = 0;
    f.kind = 2;
    f.slot = 0;
    f.alt = 0xFF;
    f.extra = -1;
    a = (u8 *)D_00C9A710;
    i = 0;
    b = (u8 *)D_00C9A710;
    c = (u8 *)D_00C9A710;
    for (; i < 2; i++) {
        if (((RowA *)a)->slot != 0xFF) {
            if (((RowB *)b)->type == 0) {
                f.slot = ((RowA *)a)->slot;
                f.id = ((RowA *)a)->id;
                f.side = ((RowC *)c)->side;
                f.kind = ((RowB *)b)->kind;
            } else if (((RowB *)b)->type == 1) {
                f.alt = ((RowA *)a)->slot;
            }
        }
        a += 8;
        b += 0xC;
        c += 4;
    }
    func_002B9780(f);
}
