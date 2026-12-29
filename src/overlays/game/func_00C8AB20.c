/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 rest : 5; } Flags;

extern int func_002DCA30(void);
extern u32 Pes6Scene_Get(s32);
void func_001B9250(s32, void *);
extern u8 D_003EA88C;
extern s16 D_003EA890;
extern char D_00CCD074[];
extern char D_00CCD07C[];
extern char D_00CCD088[];
void func_00C8B2C0(void);

s32 func_00C8AB20(void) {
    s32 r = 1;
    s32 t;

    if (Pes6Scene_Get(0) == 0xC) {
        return 1;
    }
    if (D_003EA890 < 0x3E) {
        t = D_003EA890 * 4;
        if (t < 0x100) {
            D_003EA88C = 0xFF - (s32)(t & 0xFF);
        } else {
            D_003EA88C = 0;
        }
        r = 0;
        D_003EA890++;
    } else if (D_003EA890 == 0x3E) {
        if (func_002DCA30() == 0) {
            ((Flags *)D_00CCD074)->c = 0;
            func_001B9250(*(s32 *)D_00CCD088, func_00C8B2C0);
        }
        D_003EA890++;
        D_003EA88C = 0xFF;
        r = 1;
    }
    *(s16 *)D_00CCD07C = D_003EA88C;
    return r;
}
