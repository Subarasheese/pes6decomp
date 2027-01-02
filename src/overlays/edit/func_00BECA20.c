/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[9];
    s8 x9;
    u8 pad2[8];
} S;

extern S D_00CE64C0;

s32 func_00BECA20(s32 a) {
    S *p = &D_00CE64C0;
    switch (a) {
    case 8:
    case 11:
    case 13:
        return p->x9;
    }
    return 0;
}
