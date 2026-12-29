/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/m2c.h"

extern int func_0017E140(void);
extern char Pes6MatchPlayers[];

typedef struct Ent { char pad0[4]; struct Pl *p; char pad[0x240 - 8]; } Ent;
typedef struct Mv { char pad[0x30]; f32 a; f32 b; } Mv;
typedef struct Pl { char pad0[3]; u8 f3; char pad1[0x28 - 4]; Mv *mv; char pad2[0x1BA - 0x2C]; u8 f1ba; } Pl;
typedef struct Q { Pl *pl; char pad[0x1C]; f32 x; f32 y; } Q;
typedef struct Ent2 { char pad0[4]; Q *q; char pad[0x240 - 8]; } Ent2;

void func_0027AAB0(void) {
    s32 i;
    Ent2 *e;

    if (func_0017E140() != 0) {
        e = (Ent2 *) Pes6MatchPlayers;
        i = 0x17;
        do {
            Pl *pl = e->q->pl;
            if (pl != NULL && pl->f3 == 0 && (s32) pl->f1ba <= 0) {
                if (pl->mv != NULL) {
                    pl->mv->a = -0.03125f * e->q->x;
                    pl->mv->b = -0.03125f * e->q->y;
                }
            }
            i -= 1;
            e += 1;
        } while (i > 0);
    }
}
