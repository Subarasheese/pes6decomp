/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    s32 handle;
    s32 pad04[7];
    s32 count;
    s32 pad24[5];
    s32 ids[3];
} Slot;

extern s32 D_003EA83C;
extern Slot D_00CCBE90[];

s32 func_001EDC80(s32, s32);
void func_001EF900(s32, s32);
s32 func_002F9320(s32, s32);
s32 func_002F9370(s32);
s32 func_002F96F0(s32, s32);
void func_002F9DF0(s32, s32, s32, s32, s32, s32);

void func_00C79D10(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 n = D_00CCBE90[D_003EA83C].count;
    s32 h = func_002F9370(D_00CCBE90[D_003EA83C].handle);
    s32 i;
    for (i = 0; i < n; i++) {
        s32 o = func_001EDC80(*(s32 *)(func_002F96F0(func_002F9320(D_00CCBE90[D_003EA83C].handle, 0), 0) + 0xC), a1 + i);
        func_002F9DF0(o, D_00CCBE90[D_003EA83C].ids[i], 1, h, a2 + i, a3);
        func_001EF900(o, 1);
    }
}
