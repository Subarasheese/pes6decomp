/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 pad1[0x28 - 0x1];
} Slot;

typedef struct {
    u32 flags;
    u8 pad4[0x18 - 0x4];
} Pad;

extern Slot D_00592800[];
extern Pad D_00CB62B0[];

s32 func_002DCA30(void);
s32 func_00849850(s32);

s32 func_00A1C6B0(void) {
    s32 i;
    s32 found;
    s32 id;

    if (func_002DCA30() != 0) {
        return func_00849850(1);
    }
    found = 0;
    for (i = 0; i < 8; i++) {
        id = D_00592800[i].id;
        if (id < 8) {
            if ((D_00CB62B0[id].flags & 8) == 8) {
                return 1;
            }
            found = 1;
        }
    }
    if (found == 0) {
        if ((D_00CB62B0[0].flags & 8) == 8) {
            return 1;
        }
    }
    return 0;
}
