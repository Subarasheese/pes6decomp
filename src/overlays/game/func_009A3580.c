/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 id;
    s32 busy;
    u8 pad[0x10DA0 - 8];
} Slot;

typedef struct {
    Slot *slots;
    u32 count;
} Ring;

s32 func_009A3580(Ring *r, s32 i, s32 dir) {
    s32 go;
    u32 n;
    Slot *s;

    s = r->slots;
    go = 1;
    n = 0;

    do {
        if (s[i].busy != 0) {
            go = 0;
        } else {
            i += (0 < dir) ? 1 : -1;
            if (i < 0) {
                i += r->count;
            }
            if (r->count <= (u32)i) {
                i -= r->count;
            }
            n++;
        }
    } while (go && n < r->count);
    return i;
}
