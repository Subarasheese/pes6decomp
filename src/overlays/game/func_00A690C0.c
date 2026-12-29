/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
s32 func_00BBB8C0(s32);
typedef struct { char pad[0x6A]; u16 d; u8 f; } B;
extern B *Pes6Ball_Current;
u16 func_00A690C0(u16 arg0, s32 arg1) {
    B *b = Pes6Ball_Current;
    u16 t;
    if (b->d == 0) return arg0;
    t = ((arg1 * (func_00BBB8C0(0x40) + 0x380)) / b->d);
    if (b->f != 0) arg0 -= t;
    else arg0 += t;
    return arg0;
}
