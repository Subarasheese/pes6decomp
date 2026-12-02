/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_scene_fade.h"

extern s32 func_002DCA30(void);
extern void func_00C70540(void), func_00C705D0(void), func_00C7B700(void), func_00C7B790(void),
    func_00C7CA50(void), func_00C7CAE0(void), func_00C86FE0(void), func_00C870B0(void);
extern void func_00C869B0(s32 shift);

void func_00C86A50(s32 shift)
{
    if (D_00CCD074[0].active) {
        if (func_002DCA30() && D_00CCD074[0].active) {
            if (shift == 1) {
                func_00C705D0();
                func_00C7CAE0();
                func_00C7B790();
                func_00C870B0();
            } else {
                func_00C70540();
                func_00C7B700();
                func_00C7CA50();
                func_00C86FE0();
            }
        }
        func_00C869B0(shift);
    }
}
