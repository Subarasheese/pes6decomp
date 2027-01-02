/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u32 func_00B30600(void);
M2C_UNK SD_call(M2C_UNK);
s32 func_00B19B30(s32);
s32 func_00B30360();

s32 func_00B2FBF0(void) {
    s32 temp_s1;
    s32 temp_v1;
    u32 temp_v0;
    temp_s1 = func_00B30360() & 0xFF;
    temp_v0 = func_00B30600();
    if (temp_v0 == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_v0, s16 *, 0x2AF4) != 0) {
        return 0;
    }
    if (M2C_FIELD(temp_v0, u8 *, 0x2B0E) != 0) {
        return 0;
    }
    temp_v1 = temp_s1 & 0xFF;
    if (func_00B19B30(temp_v0 + (temp_v1 * 0x168) + (M2C_FIELD((temp_v1 + temp_v0), u8 *, 0x2ACC) * 0x48) +
                      0x4D4) == 0) {
        SD_call(0x8C008005);
    } else {
        M2C_FIELD(temp_v0, s8 *, 0x2B0D) = 2;
        M2C_FIELD(temp_v0, s8 *, 0x2B0C) = 0;
        SD_call(0x84028400);
    }
    return 0;
}
