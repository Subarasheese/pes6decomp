/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 v[9];
} Table9;

extern char D_00C9EEF8[];
extern char D_00591E4D[];
extern char D_00591E4E[];

/* Picks the table entry and clears the next byte. */
void func_00BFF6A0(s32 i) {
    Table9 t = *(Table9 *)D_00C9EEF8;

    *(u8 *)D_00591E4D = t.v[i];
    *(u8 *)D_00591E4E = 0xFF;
}
