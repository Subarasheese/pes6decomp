/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u8 D_00591C09[];
extern u8 func_00226240(void);
extern s32 func_00230490(void);
extern u8 func_0094C730(void);
extern void func_0095EB80(void);
extern void func_0098A050(void);
extern void func_00991BE0(void);
extern void func_009941E0(void);
extern void func_009A0530(void);
extern u32 func_009A5FE0(void);
extern void func_009A8580(void);
extern void func_009A85B0(s32);
extern void func_009AF4C0(void);
extern void func_009B1130(void);
extern void func_009B7F00(void);
extern void func_009B8580(void);
extern void func_009BC960(void);
extern void func_00AE7530(void);
extern void func_00AEE6A0(void);
extern void func_00B083F0(void);
extern void func_00B0AAF0(void);
extern void func_00B0BFA0(void);
extern void func_00B11330(void);
extern void func_00B156A0(void);
extern void func_00B23D60(void);
extern void func_00B27C10(void);
extern void func_00B2C270(void);
extern void func_00B30900(void);
extern void func_00B30B10(void);

void func_00AE2570(void) {
    func_0095EB80();
    switch (func_0094C730()) {
    case 3:
        func_00B11330();
        if (func_009A5FE0()) {
            func_009A85B0(0);
            func_009A8580();
        }
        break;
    case 2:
        func_00AE7530();
        break;
    case 5:
        if (D_00591C09[0] == 14) {
            switch (func_00226240()) {
            case 4:
                func_00B083F0();
                break;
            case 0:
                func_00B23D60();
                break;
            case 1:
                func_00B27C10();
                break;
            case 3:
                func_00B2C270();
                break;
            case 2:
                func_00B30900();
                break;
            }
        } else if (func_00230490()) {
            func_009B7F00();
        } else {
            func_00AE7530();
        }
        break;
    case 6:
        func_009BC960();
        break;
    case 7:
        func_00991BE0();
        break;
    case 8:
        func_009941E0();
        break;
    case 9:
        func_009A0530();
        break;
    case 10:
        func_009B1130();
        break;
    case 11:
        func_009AF4C0();
        break;
    case 12:
        func_0098A050();
        break;
    case 13:
        func_0098A050();
        break;
    case 14:
        func_0098A050();
        break;
    case 15:
        func_00AEE6A0();
        break;
    case 16:
    case 17:
        func_00B156A0();
        break;
    case 19:
        func_009B8580();
        break;
    case 20:
        func_009941E0();
        break;
    case 21:
        func_009941E0();
        break;
    case 22:
        switch (func_00226240()) {
        case 4:
        case 0:
            func_00B0BFA0();
            break;
        case 3:
        case 2:
            func_00B30B10();
            break;
        }
        break;
    case 23:
        func_009941E0();
        break;
    case 24:
        func_009A0530();
        break;
    case 25:
        func_00B0AAF0();
        break;
    case 26:
        func_009941E0();
        break;
    case 27:
        func_009941E0();
        break;
    case 28:
        func_00991BE0();
        break;
    case 29:
        func_00991BE0();
        break;
    case 0:
    case 1:
    case 4:
    case 18:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
        break;
    }
}
