/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 pad0;
    void (*fn)(void);
    u8 pad8[2];
    u8 flag;
} BallState;

void Pes6Ball_CopyPosition(f32 *);
void func_0034A6C0(void);

s32 func_0034A640(BallState *st, u8 *ev) {
    f32 pos[4];

    if (ev[8] != 0) {
        st->fn = func_0034A6C0;
        return 1;
    }
    Pes6Ball_CopyPosition(pos);
    if (pos[1] < -153.6f) {
        st->fn = func_0034A6C0;
        st->flag = 0;
        return 1;
    }
    return 0;
}
