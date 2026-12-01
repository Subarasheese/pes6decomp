/* compiler: mwcc-3.0.1b151 */
#include "types.h"

extern u8 D_00591DCC[];
extern char D_003EA82C[4];
extern u8 func_008028E0(s32 side);
extern char *func_001F08B0(s32 message);
extern int sprintf(char *buffer, const char *format, ...);

char *func_00C78350(const char *text) {
    s32 value;
    value = D_00591DCC[0] ? func_008028E0(1) : func_008028E0(0);
    if (value > 9)
        value = 9;
    sprintf(D_003EA82C, func_001F08B0(0x670000), value);
    return D_003EA82C;
}
