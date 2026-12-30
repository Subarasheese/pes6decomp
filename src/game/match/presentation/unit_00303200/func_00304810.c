/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
extern void func_00305E60(void *, void *);
extern s32 func_00BDA160(void);
extern s32 func_00BDA260(void);
extern void func_00304650(void);
extern void func_003052D0(void);
typedef struct { s32 count; s32 pad; void *slot[8]; char pad2[0x20]; s32 x48; } Q;
extern void func_003044E0(Q *);
static inline void clr(Q *s0) {
    s0->slot[0] = 0; s0->slot[1] = 0; s0->slot[2] = 0; s0->slot[3] = 0;
    s0->slot[4] = 0; s0->slot[5] = 0; s0->slot[6] = 0; s0->slot[7] = 0;
    s0->count = 0;
}
static inline void add(Q *q, void *fn) {
    s32 i;
    if (q->count >= 8) {
        return;
    }
    for (i = 0; i < 8; i++) {
        if (q->slot[i] == 0) {
            q->slot[i] = fn;
            q->count++;
            break;
        }
    }
}
s32 func_00304810(void *arg0) {
    Q *s0 = *(Q **)((u8 *)arg0 + 0x18);
    if (func_00BDA160() != 0) {
        func_00305E60(arg0, (void *)func_003052D0);
        s0->x48 = 0;
        clr(s0);
        add(s0, (void *)func_00304650);
    } else if (func_00BDA260() != 0) {
        clr(s0);
        func_003044E0(s0);
        func_00305E60(arg0, (void *)func_003052D0);
    }
    return 0;
}
