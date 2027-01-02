/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u32 count;
    u32 v[9];
} Ticker;

extern Ticker D_00CBCE00;
extern u32 D_00C9E590[];

void func_00BA1370(void) {
    u32 i;

    D_00CBCE00.count++;
    if (D_00CBCE00.count >= 10000) {
        D_00CBCE00.count = 0;
    }
    for (i = 0; i < 9; i++) {
        D_00CBCE00.v[i] = D_00CBCE00.count % D_00C9E590[i];
    }
}
