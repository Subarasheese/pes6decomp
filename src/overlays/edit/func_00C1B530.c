/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u16 settings[4];
    s32 state;
    u8 reserved0C[0x100];
} EditSettings;
extern EditSettings D_00CF2760;
extern void *memset(void *dest, int value, unsigned int size);

void func_00C1B530(void) {
    memset(&D_00CF2760, 0, sizeof(D_00CF2760));
    D_00CF2760.state = 5;
}
