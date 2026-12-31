/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u16 v[8];
} Table8;

extern char D_00C9A3D0[];
extern s32 D_00CAA2E0[];

/* Returns the table value for a matching key. */
u16 func_0099DEC0(s32 key) {
    Table8 t = *(Table8 *)D_00C9A3D0;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (key == D_00CAA2E0[i]) {
            return t.v[i];
        }
    }
    return 0xFFFF;
}
