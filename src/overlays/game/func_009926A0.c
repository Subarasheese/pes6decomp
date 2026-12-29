/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 pad0[4]; struct { u8 p[0x38]; f32 f; } *p4; u8 pad8[0x10]; u16 h18; } MP;
extern MP Pes6MatchPlayers;
extern char D_0058E5C6[];
extern char D_00CBCB37[];

u8 func_009926A0(void) {
    u8 var_v0; MP *m = &Pes6MatchPlayers;

    var_v0 = 0;
    if (((*(u8 *)D_0058E5C6) == 0xE1) && ((m->h18 == 9) || (((*(u8 *)D_00CBCB37) == 0x1A) && (m->h18 == 0xA) && (m->p4->f < 6.0f)))) {
        var_v0 = 1;
    }
    return var_v0;
}
