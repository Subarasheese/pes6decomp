/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 state, reserved01[3];
    s32 field04, field08, mode, values[5];
    u8 flag, reserved25[3];
} LeagueSelection;

extern LeagueSelection *D_003EA998;

void func_009A84F0(s32 mode) {
    LeagueSelection *selection = D_003EA998;
    if (selection) {
        selection->mode = mode;
        selection->values[0] = 0x6b;
        selection->values[1] = 0x6b;
        selection->values[2] = 0x6b;
        selection->values[3] = 0x6b;
        selection->values[4] = 0x6b;
        selection->state = 0;
        selection->field04 = 0;
        selection->field08 = 0;
        selection->flag = 0;
    }
}
