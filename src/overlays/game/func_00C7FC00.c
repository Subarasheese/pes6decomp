/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    s32 id;
    u8 pad[0x54];
} Slot;

void func_001EF900(s32, s32);
s32 func_002F9370(s32);
void func_002F9F20(s32, s32, s32, s32, s32, s32);

extern s32 D_003EA870;
extern char D_00591DCC[];
extern Slot D_00CCC080[];

void func_00C7FC00(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 cur = D_003EA870;
    s32 key = cur ^ *(u8 *)D_00591DCC;

    func_002F9F20(a0, key, 1, func_002F9370(D_00CCC080[cur].id), a2, a3);
    func_001EF900(a0, 1);
}
