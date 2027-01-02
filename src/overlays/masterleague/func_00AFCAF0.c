/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u16 v[16];
} S;

extern S D_00B8C420;

void func_00AFCAF0(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        D_00B8C420.v[i] = 0;
    }
}
