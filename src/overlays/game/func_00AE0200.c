/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x58];
    u16 owner;
    u8 pad5A[0xFC - 0x5A];
    s32 dist[2];
} Ball;

typedef struct {
    u8 pad0[0x1C];
    s32 x;
    u8 pad20[0x10C - 0x20];
    u16 id;
} Unit;

extern Ball *Pes6Ball_Current;
extern u8 D_005926E4[];

u16 func_009B30B0(s32, s32);

s32 func_00AE0200(Unit *u, s32 id) {
    s32 t;

    if (u->x < 0x1100) {
        return 0;
    }
    if (Pes6Ball_Current->dist[D_005926E4[0]] < 0x1001) {
        return 0;
    }
    t = func_009B30B0(id, Pes6Ball_Current->owner);
    if (t >= 0x14 && t < 0x61) {
        return 1;
    }
    if (t < 0xC || func_009B30B0(u->id, id) < 8) {
        return 0;
    }
    return 1;
}
