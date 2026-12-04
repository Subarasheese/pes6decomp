/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_text_screen.h"

extern void func_001BC350(void), func_001BC2B0(void);
extern void func_002F4E10(void *handle), func_0096DA00(void *allocation);
extern void **D_003EA94C;

void func_00971050(void) {
    void **screen = D_003EA94C;
    if (screen) {
        func_001BC350();
        func_001BC2B0();
        func_002F4E10(*screen);
        func_0096DA00(D_003EA94C);
        D_003EA94C = 0;
    }
}
