/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_choice.h"

extern void func_001BC2B0(void);
extern void func_001BC350(void);

void func_009B70D0(void) {
    if (func_009B7C90() != 0) {
        func_001BC350();
        func_001BC2B0();
    }
}
