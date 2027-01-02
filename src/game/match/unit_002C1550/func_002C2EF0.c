/* compiler: mwcc-3.0.1b151-O3 */
#include "types.h"

extern void func_002C2FA0(s32, u8 *);
extern u8 func_009A0270(void);
extern char Pes6MatchClock_Remaining[];
extern char D_00591F13[];
extern char D_005E3600[];

static inline void clear(u8 *q, s32 n) {
    if (q != 0) {
        do {
            *q++ = 0;
        } while (--n);
    }
}

void func_002C2EF0(void) {
    u8 buf[4];
    s32 flag;
    clear(buf, 4);
    func_002C2FA0(0, buf);
    flag = *(s32 *)Pes6MatchClock_Remaining == 0 || *(u8 *)D_00591F13 != 0;
    buf[0] = (flag << 7) | (func_009A0270() & 0x7F);
    *(s32 *)D_005E3600 = 0;
    func_002C2FA0(0, buf);
}
