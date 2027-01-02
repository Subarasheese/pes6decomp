/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern char Pes6MatchContext_Half[];

u8 *func_00256140(void);
s32 func_00B78B60(void);
s32 func_00BD9AF0(void);

s32 func_002FF160(s32 *out) {
    s32 v;
    s32 w;
    u8 *p;

    v = func_00BD9AF0();
    *out = v;
    switch (v) {
    case 1:
        return 0;
    case 2:
        if (*(u8 *)Pes6MatchContext_Half >= 4) {
            return 0xFF;
        }
        p = func_00256140() + 0x620;
        w = func_00B78B60();
        switch (w) {
        case 0:
            return p[0] ? 2 : 3;
        case 1:
            return p[1] ? 2 : 3;
        case 2:
            return 3;
        }
        break;
    }
    return 0xFF;
}
