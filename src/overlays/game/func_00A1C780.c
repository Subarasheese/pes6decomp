/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { u8 id; u8 pad[0x27]; } Slot;
typedef struct { s32 flags; u8 pad[0x14]; } Ent;

s32 func_0029A0A0();
s32 func_002DCA30();
s32 func_00849850(s32);
extern Slot D_00592800[];
extern Ent D_00CB62B0[];

s32 func_00A1C780(void) {
    s32 i;
    s32 found;
    Slot *s;
    s32 f;

    if (func_002DCA30() != 0) {
        return func_00849850(0);
    }
    found = 0;
    for (i = 0, s = D_00592800; i < 8; i++, s++) {
        if (s->id <= 7) {
            switch (func_0029A0A0()) {
            case 0:
            case 1:
            case 4:
                f = D_00CB62B0[s->id].flags;
                if ((f & 8) == 8 || (f & 0x04000000) == 0x04000000) {
                    return 1;
                }
                found = 1;
                break;
            }
        }
    }
    if (!found) {
        f = D_00CB62B0[0].flags;
        if ((f & 8) == 8 || (f & 0x04000000) == 0x04000000) {
            return 1;
        }
    }
    return 0;
}
