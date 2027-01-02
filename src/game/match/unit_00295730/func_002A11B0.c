/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    u8 pad[0x10];
    Vec3 pos;
} Ball;

typedef struct {
    u8 pad[0xE0];
    Vec3 pos;
    u8 padEC[0x240 - 0xEC];
} MatchPlayer;

typedef struct {
    u8 pad[0x1C];
    Vec3 pos;
} Keeper;

extern Ball *Pes6Ball_Current;
extern char Pes6MatchPlayers[];
extern f32 Pes6MatchObj28_Position[];
extern f32 D_005E1A24[];
extern f32 D_005E1A28[];

extern Keeper *func_00299FE0(s32);

void func_002A11B0(Vec3 *out, u8 id) {
    if (id <= 22) {
        MatchPlayer *p = &((MatchPlayer *)Pes6MatchPlayers)[id];
        out->x = p->pos.x;
        out->y = p->pos.y;
        out->z = p->pos.z;
    } else if (id <= 26) {
        Keeper *k = func_00299FE0(id - 23);
        out->x = k->pos.x;
        out->y = k->pos.y;
        out->z = k->pos.z;
    } else {
        switch (id) {
        case 27:
            out->x = Pes6Ball_Current->pos.x;
            out->y = Pes6Ball_Current->pos.y;
            out->z = Pes6Ball_Current->pos.z;
            break;
        case 28:
            out->x = Pes6MatchObj28_Position[0];
            out->y = D_005E1A24[0];
            out->z = D_005E1A28[0];
            break;
        }
    }
}
