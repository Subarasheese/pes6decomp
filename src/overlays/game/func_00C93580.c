/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[8];
    u8 active : 1;
    u8 rest : 7;
} C93State;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} C93Info;

void func_001EE5D0(s32, C93Info *);
void func_001EF860(s32, C93Info *);
extern C93State *D_003EA8B4;
extern s32 D_00CCCF48[8];

void func_00C93580(void) {
    C93Info info;
    s32 i;

    s32 *p = D_00CCCF48;

    if (D_003EA8B4->active == 1) {
        for (i = 0; i < 8; i++, p++) {
            func_001EE5D0(*p, &info);
            info.b = 0;
            func_001EF860(*p, &info);
        }
        D_003EA8B4->active = 0;
    }
}
