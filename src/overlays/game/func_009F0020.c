/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x2C];
    u8 on;
} Body;

typedef struct {
    u8 team;
    u8 pad1[3];
    Body *body;
    u8 pad8[0x11 - 0x8];
    u8 slot;
    u8 side;
    u8 pad13[0x14 - 0x13];
    s16 scale;
    u8 role;
    u8 pad17[0xE0 - 0x17];
    f32 x;
    u8 padE4[0x240 - 0xE4];
} Member;

typedef struct {
    u8 pad0[0xD4];
    u8 on;
    u8 padD5[0x348 - 0xD5];
} Stat;

extern Member Pes6MatchPlayers[];
extern Stat Pes6MatchSquads[][32];
typedef struct {
    u8 pad0[0x67];
    u8 human[2];
} Cfg;

extern Cfg D_00591E00;
extern char D_00591E4D[];

s32 func_009F0020(void) {
    u8 team;
    s16 scale;
    Member *c;
    s32 i;
    Member *m;

    team = *(u8 *)D_00591E4D;
    c = &Pes6MatchPlayers[(team != 0xFF) ? team % 23 : 1];
    scale = c->scale;
    m = &Pes6MatchPlayers[1];
    for (i = 0; i < 22; i++, m++) {
        if (m->body->on != 0 && Pes6MatchSquads[m->side][m->slot].on != 0 && m->role != 0xFF && m->team != team) {
            if (scale * m->x < (f32)((D_00591E00.human[m->side] == 0) ? -9241 : -8473)) {
                return 1;
            }
        }
    }
    return 0;
}
