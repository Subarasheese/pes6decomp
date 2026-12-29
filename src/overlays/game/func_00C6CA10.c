/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern void func_00182AE0(s32);
extern void func_00C6C8E0();
typedef struct G { u8 a; u8 b; u8 c; u8 pad; void (*fn)(); } G;
extern char D_00CCBB40[];

void func_00C6CA10(void) {
    G *g = (G *)D_00CCBB40;
    if (*(u8 *)D_00CCBB40 == 0) {
        g->a = 1;
        g->c = 0;
        g->fn = func_00C6C8E0;
        func_00182AE0(0);
        g->fn();
    }
}
