/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0xC];
    u8 id;
    u8 padD[3];
    s32 mode;
    u8 pad14[0x18];
    s32 kind;
    u8 pad30[0xC];
} Side;

typedef struct {
    u8 pad0[0x50];
    Side side[2];
} Match;

u8 func_002B8B50(s32 i);
u8 func_0022C230(u8 i);

s32 func_00322F70(Match *m) {
    Side *s = m->side;
    s32 i;

    i = 0;
    do {
        s->id = func_002B8B50(i);
        switch (func_0022C230(i)) {
        case 0:
            s->mode = 1;
            break;
        case 1:
            s->mode = 13;
            break;
        case 2:
            s->mode = 4;
            break;
        case 3:
            if (s->kind == 38) {
                s->mode = 5;
            } else {
                s->mode = 8;
            }
            break;
        case 4:
            if (s->kind == 38) {
                s->mode = 6;
            } else {
                s->mode = 9;
            }
            break;
        case 5:
            if (s->kind == 38) {
                s->mode = 7;
            } else {
                s->mode = 10;
            }
            break;
        }
        i++;
        s++;
    } while (i < 2);
    return 1;
}
