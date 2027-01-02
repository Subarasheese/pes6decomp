/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x1DD];
    u8 state;
    u8 pad1de[0xA];
    s32 target;
    u8 pad1ec[0x54];
} MP;
extern MP Pes6MatchPlayers[];

u8 func_00AFBA70(s32);
s32 func_00BDB8B0(MP *);
void func_009143D0(MP *, s32, s32);

void func_0098A8B0(s32 arg) {
    u8 id = arg;
    s32 t;
    MP *m;
    s32 i;

    if (0 < id && id < 23) {
        if (func_00AFBA70(arg) != 0xFF) {
            t = func_00AFBA70(arg) % 23;
        } else {
            t = 1;
        }
        m = &Pes6MatchPlayers[t];
        for (i = 0; i < 11; i++, m++) {
            if (func_00BDB8B0(m) && m->state == 0x27 && m->target == id) {
                func_009143D0(m, 3, 1);
            }
        }
    }
}
