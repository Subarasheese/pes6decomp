/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#include "pes6/lobby_group_session.h"

s32 func_0093BC90(s32);         /* extern */
M2C_UNK func_009717C0(M2C_UNK); /* extern */
M2C_UNK func_0099D030(M2C_UNK); /* extern */
s32 func_009B76A0();            /* extern */

void func_0096FEC0(void) {
    LobbyGroupSession *temp_s0;
    s32 temp_v0;

    temp_s0 = func_00969AF0();
    temp_v0 = func_0093BC90(func_009B76A0() * 0x64);
    switch (temp_v0) {
    case 0:
        break;
    case 1:
        func_0099D030(0);
        func_009717C0(2);
        break;
    case -1:
        func_0099D030(0);
        temp_s0->result = 4;
        func_009717C0(2);
        break;
    default:
        func_0099D030(0);
        temp_s0->result = 4;
        func_009717C0(2);
        break;
    }
}
