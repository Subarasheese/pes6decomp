/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 handle;
    u8 pad4[0xC];
    s16 sel;
    s16 mode;
    u8 pad14[4];
    void *menu;
    u8 pad1C[4];
    s32 items[4];
} Menu;

void func_001BC360(s32);
s32 func_001BC370(s32, s32, s32, s32, Menu *);
void func_002F4CE0(void *, s32);
void func_0026E840(u32);
extern char D_003AB4C0[];
extern char D_003AB4C4[];
extern char D_00591DB6[];

s32 func_00C99CC0(s32 arg0, Menu *m) {
    s32 n;
    s32 sel;
    s32 item;
    s32 cur;

    n = 2;
    if (m->mode == 2) {
        n = 3;
    }
    cur = m->sel;
    if (n > 2) {
        sel = (cur + n + 1) % n;
    } else {
        sel = 1;
    }
    if (sel != cur) {
        func_0026E840(0x8400F802);
    }
    m->sel = sel;
    item = m->items[(s16)sel];
    func_001BC360(m->handle);
    m->handle = func_001BC370(*(s8 *)D_00591DB6, *(s32 *)D_003AB4C0, *(s32 *)D_003AB4C4, item, m);
    func_002F4CE0(m->menu, m->sel);
    return 0;
}
