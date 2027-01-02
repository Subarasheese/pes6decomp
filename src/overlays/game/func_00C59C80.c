/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern u8 func_00C132B0(u32);
extern u32 func_00C137B0(u32);
extern s32 func_00C12860(u32);
extern u32 func_00C13480(u32, void *, s32);
extern void func_00C13510(u32, void *, s32);
extern u32 func_00C13840(void);
extern char D_00CB3488[];
extern char D_00CB3490[];
extern char D_00CB3498[];
extern char D_00CB34A0[];

void func_00C59C80(u32 pos) {
    u8 kind;
    u32 end;
    u32 last;
    u8 miss;
    s32 step;

    kind = func_00C132B0(pos);
    end = func_00C13840();
    last = pos;
    miss = 0;
    if (end < pos) {
        step = *(s32 *)D_00CB3490;
        for (;;) {
            if (func_00C12860(pos) != 0) {
                break;
            }
            if (kind != func_00C132B0(pos)) {
                miss++;
                if (miss > 2) {
                    break;
                }
            } else {
                miss = 0;
                last = pos;
            }
            pos = func_00C13480(pos, D_00CB3488, step);
            if (pos == (u32)-1) {
                break;
            }
            if (pos <= end) {
                break;
            }
        }
    }
    last = func_00C137B0(last);
    step = *(s32 *)D_00CB34A0;
    func_00C13510(last, D_00CB3498, step);
}
