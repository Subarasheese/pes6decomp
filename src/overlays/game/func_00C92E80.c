/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[8];
    u8 b80 : 1;
    u8 b81 : 7;
    u8 b90 : 1;
    u8 b91 : 1;
    u8 b92 : 1;
    u8 b93 : 5;
    u8 padA[0x14 - 0xA];
} Slot;

extern Slot *D_003EA8AC;
void func_00C92E80(s32 on) { s32 f = on != 0; s32 i; Slot *s;
 for (i = 0; i < 2; i++) { if (D_003EA8AC != 0) { s = &D_003EA8AC[i]; s->b92 = f; s->b80 = 1; } } }
