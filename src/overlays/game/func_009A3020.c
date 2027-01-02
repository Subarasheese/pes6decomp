/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x28];
    s32 a;
    s32 b;
    s32 on;
    u8 pad1[0x20];
    s32 count;
} Timer;

typedef struct {
    u8 pad0[8];
    Timer t;
} Clock;

s32 func_00B29B90(void);
s32 func_00B29C80(void);
s32 func_00B29E20(u8);
extern Clock *D_003EA710;
extern char D_00591C09[];
extern char D_00591DD6[];

static inline s32 is_ready(u8 m) {
    return m == 5 && ((func_00B29E20(m) != 0 && func_00B29B90() != 0) || func_00B29C80() != 0);
}

static inline s32 can_run(void) {
    s32 ok = 1;
    if (*(u8 *)D_00591C09 == 5) {
        if (!is_ready(*(u8 *)D_00591C09)) {
            ok = 0;
        }
    }
    return ok;
}

void func_009A3020(void) {
    s32 run = 0;
    Timer *t;
    if (*(u8 *)D_00591DD6 != 0) {
        if (can_run()) {
            run = 1;
        }
    }
    if (run) {
        t = &D_003EA710->t;
        if (t->on != 0 && t->a == t->b) {
            t->on = 0;
        }
        t->count++;
    }
}
