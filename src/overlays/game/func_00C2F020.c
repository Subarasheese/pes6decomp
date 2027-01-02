/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 team;
    u8 pad1[0xC - 1];
    s32 timer;
    u8 pad10[0x16 - 0x10];
    u8 count;
    u8 pad17[0x1A - 0x17];
    u8 listA[7];
    u8 listB[7];
} Group;

typedef struct {
    u8 pad0[0xF6];
    u8 cnt[2];
    u8 start[2];
} SlotInfo;

extern u8 D_00591A90[][0x8B];
extern SlotInfo D_00591E00;

void func_00C2F020(Group *g) {
    s32 t;
    s32 i;
    u8 *p;

    t = g->team;
    for (i = D_00591E00.start[t]; i < D_00591E00.start[t] + D_00591E00.cnt[t]; i++) {
        p = &D_00591A90[t][i * 8];
        p[0x52] = 0xFF;
        p[0x53] = 0xFF;
        p[0x54] = 0xFF;
        p[0x55] = 0xFF;
        p[0x56] = 0;
    }
    D_00591E00.cnt[t] = 0;
    g->timer = 0;
    for (i = 0; i < g->count; i++) {
        g->listB[i] = 0xFF;
        g->listA[i] = 0xFF;
    }
    g->count = 0;
}
