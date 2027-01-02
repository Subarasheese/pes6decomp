/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
typedef struct { u8 pad0[8]; u8 b0 : 1; u8 active : 1; u8 b2 : 6; u8 pad9[0x10 - 9]; f32 value; } Slot;
extern Slot *D_003EA8AC;
extern char D_00591DCC[];
void func_00C928D0(s32 side, f32 value) { Slot *base = D_003EA8AC; u32 i = *(u8 *)D_00591DCC ^ side;
 if (base != 0 && i < 2) { base[i].value = value; base[i].active = 1; } }
