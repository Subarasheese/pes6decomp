/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0;
    s8 team;
} Link;

typedef struct {
    u8 pad0[0x40];
    f32 x;
    f32 y;
    f32 z;
    u8 pad4C[4];
    Link *link;
    u8 pad54[0x60 - 0x54];
} Marker;

typedef struct {
    u8 pad0[0xE0];
    f32 x;
    f32 y;
    f32 z;
    u8 padEC[0x240 - 0xEC];
} Member;

extern Marker D_005A24C0[10];
extern Member Pes6MatchPlayers[];

u32 func_009B34C0(f32, f32, f32, f32);
void func_00296B00(Marker *, f32, f32, f32);

void func_00295730(void) {
    s32 i;
    Marker *e;
    Member *m;
    s32 ang;
    s8 t;

    for (i = 0, e = D_005A24C0; i < 10; i++, e++) {
        if (e->link != 0) {
            t = e->link->team;
            m = &Pes6MatchPlayers[(t != 0xFF) ? t % 23 : 1];
            ang = (f32)func_009B34C0(5.0f * -e->x, 5.0f * e->z, m->x, m->z);
            func_00296B00(e, 0.0f, -((s16)ang * 9.58738e-5f - 1.5707964f), 3.1415927f);
        }
    }
}
