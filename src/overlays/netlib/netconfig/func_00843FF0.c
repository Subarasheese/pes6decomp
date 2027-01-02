/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s16 id;
    u8 pad[0x50];
    u8 x52, x53;
    u8 pad2[0x34];
} E;

extern E D_008B09E0[8];

static inline E *find(s16 id) {
    s32 i;
    E *e = D_008B09E0;
    for (i = 0; i < 8; i++, e++) {
        if (e->id == id) {
            return e;
        }
    }
    return 0;
}

s32 func_00843FF0(s32 id) {
    E *e = find(id);
    if (e == 0) {
        return -1;
    }
    e->x53 = 1;
    return 0;
}
