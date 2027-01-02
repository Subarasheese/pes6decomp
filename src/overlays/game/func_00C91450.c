/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/m2c.h"

typedef struct {
    u8 c[4];
} Rgba;

typedef struct {
    u32 flags;
    u8 pad4[0x10];
    Rgba home;
    Rgba away;
} Kit;

extern void func_00C820A0(void);
extern u8 D_00591DCC;
extern Kit D_00CCD8A0;

void func_00C91450(Rgba *a, Rgba *b) {
    if (D_00591DCC == 0) {
        D_00CCD8A0.home = *a;
        D_00CCD8A0.away = *b;
    } else {
        D_00CCD8A0.home = *b;
        D_00CCD8A0.away = *a;
    }
    D_00CCD8A0.flags |= 8;
    func_00C820A0();
}
