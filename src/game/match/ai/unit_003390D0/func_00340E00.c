/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[4];
    u8 data[4];
    u8 key;
    u8 pad9[0x37];
} Ent340;

extern Ent340 D_00CB5F20[10];

s32 func_00340E00(u8 **out, u8 key, s32 n) {
    s32 i = 0;
    s32 count = 0;
    Ent340 *e;
    u8 *d;

    for (; i < 10; i++) {
        e = &D_00CB5F20[i];
        d = e->data;
        if (key == e->key) {
            if (count == n) {
                *out = d;
                return 1;
            }
            count++;
            do {
                if (e->key != key && e->key != 0xFF) {
                    break;
                }
                i++;
                e++;
            } while (i < 10);
        }
    }
    *out = D_00CB5F20[0].data;
    return 0;
}
