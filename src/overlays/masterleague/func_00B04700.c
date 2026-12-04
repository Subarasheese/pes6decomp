/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/saved_roster.h"
s32 func_00B04700(u8 team, u8 player) {
    u8 *p = func_00223C10(team, player);
    s32 t;
    if (p == NULL) return 0;
    t = *p & 0xF;
    switch (t) {
    case 8: case 9: case 0xA:
        return 1;
    }
    return 0;
}
