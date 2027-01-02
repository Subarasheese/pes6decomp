/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

typedef struct {
    f32 x;
    f32 z;
} Pes6Vec2;

typedef struct {
    u8 pad00[0x10];
    Pes6Vec2 velocity[23]; /* 0x10, by match object id */
} Pes6MotionTable;

extern Pes6MotionTable D_005E26F0;
extern s32 D_005E27B8[];
extern s16 D_005E27BC[];

void func_002B4BF0(void) {
    s32 i;
    s32 total = 0;
    s16 fast = 0;
    f32 limit = 655.36005f;

    for (i = 0; i < 23; i++) {
        Pes6Vec2 *v = &D_005E26F0.velocity[Pes6MatchPlayers[i].id];
        s32 sq = v->x * v->x + v->z * v->z;

        if ((f32)sq > limit) {
            fast++;
        }
        total += sq;
    }
    D_005E27B8[0] = total / 23;
    D_005E27BC[0] = fast;
}
