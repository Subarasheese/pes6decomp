/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_001A5750(void);
u16 Pes6Random_Below(u16 limit);
extern s32 D_003E9CD8;
extern u32 D_003E9CDC;
typedef struct {
    u32 seed;
    u32 vals[9];
} Rolls;

extern Rolls D_00CBCE00;
extern u32 D_00C9E590[];

void func_00BA1660(void) {
    u32 i;

    func_001A5750();
    if (D_003E9CD8 == 0) {
        D_003E9CDC = Pes6Random_Below(100);
        D_003E9CD8 = 1;
    }
    D_00CBCE00.seed = D_003E9CDC;
    for (i = 0; i < 9; i++) {
        D_00CBCE00.vals[i] = D_00CBCE00.seed % D_00C9E590[i];
    }
    D_003E9CDC++;
    if (D_003E9CDC >= 10000) {
        D_003E9CDC = 0;
    }
}
