/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 pad[0x2C]; u8 on; } PI;
typedef struct {
    u8 id;
    u8 pad01[3];
    PI *info;
    u8 pad08[0xE];
    u8 state;
    u8 pad17;
    u16 action;
    u8 pad1a[0xF6];
    u32 timer;
    u8 pad114[0x12C];
} MP;
extern MP Pes6MatchPlayers[];

u8 func_00993990(u8 side) {
    s32 t = side * 11;
    s32 idx;
    MP *m;
    s32 i;

    if (t + 1 != 0xFF) {
        idx = t % 23 + 1;
    } else {
        idx = 1;
    }
    m = &Pes6MatchPlayers[idx];
    for (i = 0; i < 11; i++, m++) {
        if (m->info->on != 0 && m->state == 12) {
            switch (m->action) {
            case 8:
            case 0xC9:
            case 10:
            case 0x60:
                if (m->timer < 0x40000) {
                    return m->id;
                }
                break;
            }
        }
    }
    return 0;
}
