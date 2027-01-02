/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { s32 a, b, c, d, e; } Ev;
typedef struct {
    s32 head;
    s32 tail;
    s32 count;
    s32 pad;
    Ev ev[32];
} Queue;
extern Queue D_005F0970;

s32 func_003324B0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    Queue *q;
    s32 i;
    Ev *ev;

    if (b == 0 && a == 0) {
        return 0;
    }
    i = D_005F0970.tail - 1;
    q = &D_005F0970;
    if (i < 0) {
        i = 31;
    }
    ev = &q->ev[i];
    if (ev->b == b && a == 0) {
        return 0;
    }
    if ((q->tail + 1) % 32 != q->head) {
        ev = &q->ev[q->tail];
        ev->a = a;
        ev->b = b;
        ev->c = c;
        ev->d = d;
        ev->e = e;
        q->tail++;
        q->tail %= 32;
        q->count++;
        return 1;
    }
    return 0;
}
