/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 func_0090C2F0(void);
extern s32 func_0090C4E0(void);
extern s32 func_0090C6E0(void);
extern s32 func_0090C9B0(void);
extern s32 func_0090CB60(s32);
extern s32 func_0090CCC0(void);
extern s32 func_0090CD80(s32);
extern s32 func_0090CEE0(s32);
extern s32 D_0092F048[];

s32 func_0090DD00(s32 buttons) {
    if (buttons & 0xFC) {
        return func_0090CEE0(D_0092F048[0]);
    }
    switch (buttons) {
    case 0x2:
    case 0x1000:
        return func_0090CD80(D_0092F048[0]);
    case 0x1:
        return func_0090CCC0();
    case 0x100:
    case 0x200:
    case 0x400:
        return func_0090CB60(D_0092F048[0]);
    case 0x2000:
        return func_0090C9B0();
    case 0x4000:
        return func_0090C6E0();
    case 0x8000:
        return func_0090C4E0();
    case 0x10000:
        return func_0090C2F0();
    default:
        return 1;
    }
}
