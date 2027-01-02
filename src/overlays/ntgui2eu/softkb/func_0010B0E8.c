/* compiler: ee-gcc-2.96 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0x54];
    void *p;
    u8 pad2[0xE90 - 0x58];
} S;

extern S D_002BA530[];
extern char D_002C0040[];

void func_0010B0E8(void) {
    s32 i;
    for (i = 5; i >= 0; i--) {
        D_002BA530[i].p = D_002C0040;
    }
}
