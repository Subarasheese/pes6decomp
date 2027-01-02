/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x30];
    u16 motion;
} Body;

typedef struct {
    u8 team;
    u8 pad1[3];
    Body *body;
    u8 pad8[0x16 - 0x8];
    u8 role;
    u8 pad17[0x114 - 0x17];
    u32 timer;
    u8 pad118[0x240 - 0x118];
} Member;

typedef struct {
    u8 pad0[0x50];
    s32 height;
} Ball;

extern Member Pes6MatchPlayers[];
extern Ball *Pes6Ball_Current;
extern char D_00591E19[];

u8 func_00AFBAB0(u8);

#define IDX(x) (func_00AFBAB0(x) != 0xFF ? func_00AFBAB0(x) % 23 : 1)

s32 func_00A0DF40(u8 *arg0) {
    Member *m;
    u16 mo;

    m = &Pes6MatchPlayers[IDX(*arg0)];
    switch (m->role) {
    case 0x83:
    case 0x30:
    case 0x9E:
    case 0x84:
        return 1;
    case 0x89:
        if (m->team == *(u8 *)D_00591E19 && m->timer < 0x100 && Pes6Ball_Current->height < 0x1000) {
            return 0;
        }
        break;
    }
    mo = m->body->motion;
    if (mo == 0x1B8 || mo == 0x27C) {
        return 1;
    }
    return 0;
}
