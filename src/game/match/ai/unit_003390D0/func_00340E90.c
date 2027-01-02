/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[4];
    u8 key;
    u8 pad5[0x13];
    s32 id;
    u8 pad1C[0x20];
} Sub;

typedef struct {
    u8 hdr[4];
    Sub sub;
} Entry;

extern Entry D_00CB5F20[10];
extern Sub D_00CB6164;

s32 func_00340E90(Sub **out, Sub *ref, s32 n) {
    s32 i;
    s32 cnt;
    u8 cur;
    Sub *s;
    Entry *e;
    u8 key;

    i = 0;
    cnt = 0;
    for (; i < 10; i++) {
        s = &D_00CB5F20[i].sub;
        if (s->id == ref->id) {
            break;
        }
    }
    cur = s->key;
    e = &D_00CB5F20[i];
    do {
        s = &e->sub;
        key = e->sub.key;
        if (cur != key && key != 0xFF) {
            if (++cnt == n) {
                *out = s;
                return 1;
            }
            cur = key;
        }
        i++;
        e++;
    } while (i < 10);
    *out = &D_00CB6164;
    return 0;
}
