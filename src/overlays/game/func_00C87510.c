/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct { u8 a : 1; u8 b : 1; u8 rest : 6; } Flags;

extern u32 Pes6Scene_Get(s32);
extern char D_00CCCDD0[];
#define F (*(Flags *)D_00CCCDD0)

void func_00C87510(s32 arg0) {
    if (Pes6Scene_Get(0) != 0xC && F.a != arg0) {
        if (arg0 != 0) {
            F.a = 1;
            F.b = 1;
        } else {
            F.a = 0;
            F.b = 1;
        }
    }
}
