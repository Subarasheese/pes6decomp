/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 team;
    u8 pad1[0x1B];
    s32 y;
    u8 pad20[0x240 - 0x20];
} MP;
extern MP Pes6MatchPlayers[];

typedef struct {
    u8 id;
    u8 pad1[0x15];
    u8 act;
    u8 pad17;
    s16 anim;
    u8 pad1a[2];
    s32 timer;
    u8 pad20[8];
    u16 pos;
    u8 pad2a[0x32];
    u8 level;
    u8 pad5d[5];
    u8 half;
    u8 pad63[0xC5];
    u16 goal[24];
    u32 dist[2];
} Pl;

u8 func_00AFBA70(u8);
u16 func_009B30B0(u16, u16);
s32 func_00BDB8B0(MP *);
extern char D_005926EC[];

s32 func_00A0A070(Pl *p) {
    s32 t;
    MP *m;

    if (p->timer < 0xF00 - p->level * 12) {
        return 0;
    }
    if (func_00AFBA70(p->id) != 0xFF) {
        t = func_00AFBA70(p->id) % 23;
    } else {
        t = 1;
    }
    m = &Pes6MatchPlayers[t];
    if (!func_00BDB8B0(m)) {
        return 0;
    }
    if (func_009B30B0(p->pos, p->goal[m->team]) >= 0x18) {
        return 0;
    }
    if (p->dist[m->team] >= 0x14400) {
        return 0;
    }
    if (m->y >= 0x800) {
        return 0;
    }
    p->act = 0x18;
    p->anim = 7;
    p->half = *(u8 *)D_005926EC;
    return 1;
}
