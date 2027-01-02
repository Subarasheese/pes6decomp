/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 cur; u8 pad[3]; u8 prev; u8 flag; } S;
extern char D_00C9A3A0[];

s32 func_002DCA30(void);
void func_00849070(void *);
void func_00849130(void *);
u8 func_0099CC40(u8 *);
u8 func_00AFBAB0(u8);

u8 func_0099CB60(u8 *p) {
    u8 r;
    S *s = (S *)D_00C9A3A0;
    u8 buf[0xC0];

    if (func_002DCA30()) {
        func_00849130(buf);
    }
    r = func_0099CC40(p);
    if (r == 0xFF) {
        r = func_00AFBAB0(*p);
    } else {
        s->cur = r - func_00AFBAB0(*p);
        if (s->prev == 0xFF) {
            s->flag = 0;
            s->prev = s->cur;
        }
    }
    if (s->prev != s->cur) {
        s->flag = 1;
    }
    if (func_002DCA30()) {
        func_00849070(buf);
    }
    return r;
}
