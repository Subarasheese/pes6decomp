/* compiler: mwcc-3.0.1b151 */
#include "types.h"
typedef s32 (*EventFilter)(u32);
extern s32 func_00C131A0(u32, u32, EventFilter);
extern u32 func_00C32B50(s32);
extern s32 func_002C24F0(u32);
extern char D_005E3410[];
extern char D_005E3414[];

s32 func_002C2480(s32 from, s32 to, u8 code, s32 value) {
    u32 first = func_00C32B50(from);
    u32 last = func_00C32B50(to);
    *(s32 *)D_005E3410 = value;
    *(u8 *)D_005E3414 = code;
    return func_00C131A0(first, last, func_002C24F0);
}
