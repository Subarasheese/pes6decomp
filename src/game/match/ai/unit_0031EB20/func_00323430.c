/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u16 id;
    u16 pad2;
    s32 state;
    s32 level;
} Ent;

typedef struct {
    char pad0[0xD];
    u8 locked;
    char padE[0x2C - 0xE];
    s32 type;
    char pad30[0x3A - 0x30];
    u16 ids[2];
    char pad3E[0x68 - 0x3E];
    s32 level68;
    char pad6C[0xA4 - 0x6C];
    s32 levelA4;
    char padA8[0xA60 - 0xA8];
    Ent ent[4];
} Obj;

s32 func_00325930(void);

s32 func_00323430(Obj *o) {
    s32 go;
    s32 i;
    s32 j;
    Ent *e;

    go = 0;
    if (func_00325930()) {
        go = 1;
    } else {
        switch (o->type) {
        case 0x29:
        case 0x24:
            if (o->locked == 0) {
                go = 1;
            }
            break;
        default:
            o->level68 = 1;
            o->levelA4 = 1;
            break;
        }
    }
    if (go) {
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 4; j++) {
                e = &o->ent[j];
                if (e->id == o->ids[i]) {
                    switch (e->state) {
                    case 2:
                        e->level = 3;
                        break;
                    case 3:
                        e->level = 4;
                        break;
                    case 4:
                        e->level = 5;
                        break;
                    case 5:
                        e->level = 5;
                        break;
                    }
                }
            }
        }
        o->level68 = e->level;
        o->levelA4 = e->level;
    }
    return 1;
}
