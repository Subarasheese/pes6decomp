/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[4];
    u32 rows;
    u32 cols;
    s32 ticks;
    u8 pad10[0x24 - 0x10];
    u8 *base;
    u32 idx;
} Ring;

typedef struct {
    u8 pad0[8];
    Ring q;
    u8 pad34[4];
    s32 busy;
    u8 pad3C[0x78 - 0x3C];
    s32 step;
} Clock;

extern Clock *D_003EA710;
extern char D_00591C09[];
extern char D_00591DD6[];

void func_0099DC30(u8 *);
s32 func_00B29B90(void);
s32 func_00B29C80(void);
s32 func_00B29E20(u8);

static inline s32 is_online(u8 mode) {
    return mode == 5 && ((func_00B29E20(mode) && func_00B29B90()) || func_00B29C80());
}

void func_009A3210(void) {
    s32 run;
    s32 ok;
    u8 mode;
    Clock *c;
    Ring *q;

    run = 0;
    if (*(u8 *)D_00591DD6 != 0) {
        mode = *(u8 *)D_00591C09;
        ok = 1;
        if (mode == 5) {
            if (!is_online(mode)) {
                ok = 0;
            }
        }
        if (ok) {
            run = 1;
        }
    }
    if (run) {
        c = D_003EA710;
        q = &c->q;
        if (c->busy != 0) {
            func_0099DC30(q->base + q->idx * 0xC0);
            q->idx++;
            if (q->idx >= q->rows * q->cols) {
                q->idx -= q->rows * q->cols;
            }
        }
        q->ticks++;
        c->step = 0;
    }
}
