/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u8 D_00591C09[];
extern u8 func_00226240(void);
extern s32 func_00230490(void);
extern u8 func_0094C730(void);
extern void func_00989FE0(void);
extern void func_00991B50(void);
extern void func_00994180(void);
extern void func_009A0470(void);
extern void func_009AF430(void);
extern void func_009B10A0(void);
extern void func_009B7DC0(void);
extern void func_009B84E0(void);
extern void func_009BC8F0(void);
extern void func_00AE74C0(void);
extern void func_00AEE630(void);
extern void func_00B08350(void);
extern void func_00B0AA00(void);
extern void func_00B0BF00(void);
extern void func_00B10D30(void);
extern void func_00B15600(void);
extern void func_00B23CC0(void);
extern void func_00B27B70(void);
extern void func_00B2C1D0(void);
extern void func_00B30860(void);
extern void func_00B30A70(void);

void func_00AE1BF0(void) {
    switch (func_0094C730()) {
    case 3:
        func_00B10D30();
        break;
    case 2:
        func_00AE74C0();
        break;
    case 5:
        if (D_00591C09[0] == 14) {
            switch (func_00226240()) {
            case 4:
                func_00B08350();
                break;
            case 0:
                func_00B23CC0();
                break;
            case 1:
                func_00B27B70();
                break;
            case 3:
                func_00B2C1D0();
                break;
            case 2:
                func_00B30860();
                break;
            }
        } else if (func_00230490()) {
            func_009B7DC0();
        } else {
            func_00AE74C0();
        }
        break;
    case 6:
        func_009BC8F0();
        break;
    case 7:
        func_00991B50();
        break;
    case 8:
        func_00994180();
        break;
    case 9:
        func_009A0470();
        break;
    case 10:
        func_009B10A0();
        break;
    case 11:
        func_009AF430();
        break;
    case 12:
        func_00989FE0();
        break;
    case 13:
        func_00989FE0();
        break;
    case 14:
        func_00989FE0();
        break;
    case 15:
        func_00AEE630();
        break;
    case 16:
    case 17:
        func_00B15600();
        break;
    case 19:
        func_009B84E0();
        break;
    case 20:
        func_00994180();
        break;
    case 21:
        func_00994180();
        break;
    case 22:
        switch (func_00226240()) {
        case 4:
        case 0:
            func_00B0BF00();
            break;
        case 3:
        case 2:
            func_00B30A70();
            break;
        }
        break;
    case 23:
        func_00994180();
        break;
    case 24:
        func_009A0470();
        break;
    case 25:
        func_00B0AA00();
        break;
    case 26:
        func_00994180();
        break;
    case 27:
        func_00994180();
        break;
    case 28:
        func_00991B50();
        break;
    case 29:
        func_00991B50();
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
