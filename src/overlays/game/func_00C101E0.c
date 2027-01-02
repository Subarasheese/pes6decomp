/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 id[11];
    u8 slot[11];
    u8 pad16[2];
    s32 count;
} Lineup;

typedef struct {
    u8 type;
    u8 code;
    u8 id;
    u8 pad[13];
} Msg;

void func_00C13870(Msg *msg);

void func_00C101E0(u8 side, Lineup *lineup) {
    Msg msg;
    Msg *m = &msg;
    s32 i = 0;
    s32 n = lineup->count;

    if (0 < n) {
        do {
            m->code = (side << 5) | (lineup->slot[i] & 0x1F);
            m->id = lineup->id[i];
            m->type = 0x1D;
            func_00C13870(&msg);
            i++;
        } while (i < n);
    }
    return;
}
