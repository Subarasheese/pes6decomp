/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

u32 func_00C137C0(u8 *);
u8 func_00C132B0(u8 *);
s32 func_00C12A40(u8 *);
void func_00C13480(u32, void *, s32);
u8 *func_00C13510(u8 *, void *, s32);
u8 *func_00C137F0(void);
extern char D_00CB3498[];
extern char D_00CB34A0[];
extern char D_00CB34A8[];
extern char D_00CB34B0[];

void func_00C59B70(u8 *start) {
    u8 key;
    u8 *end;
    u8 *best;
    u8 cnt;
    u8 *p;
    s32 arg;
    u32 h;

    p = start;
    key = func_00C132B0(p);
    end = func_00C137F0();
    best = p;
    cnt = 0;
    if (p < end) {
        arg = *(s32 *)D_00CB34B0;
        do {
            if (func_00C12A40(p) != 0) {
                break;
            }
            if (key != func_00C132B0(p)) {
                cnt++;
                if (cnt > 2) {
                    break;
                }
            } else {
                cnt = 0;
                best = p;
            }
            p = func_00C13510(p, D_00CB34A8, arg);
        } while (p < end);
    }
    h = func_00C137C0(best);
    arg = *(s32 *)D_00CB34A0;
    func_00C13480(h, D_00CB3498, arg);
}
