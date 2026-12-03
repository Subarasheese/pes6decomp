/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_text_screen.h"

extern void func_0094C750(s8 value);
extern void func_0094C710(s8 value);

/* Resource 0x0113000C returns to scene 0x38. */
s32 func_00962250(void) {
    s32 nextScene;

    nextScene = -1;
    switch (Pes6SaveData_Current->phase) {
    case 0:
        if (func_0093D780() != 0) {
            func_009710C0();
            func_009710A0(0);
            func_00958000(0x7F);
            func_0094C790(1);
        }
        break;
    case 1:
        func_00970DE0((const char *)func_001F08B0(0x0113000C));
        func_00970E20();
        func_0094C790(2);
        break;
    case 2:
        if (func_00970D60() != 0) {
            func_0094C790(3);
        }
        break;
    case 3:
        if (func_00970C20() == 1) {
            func_00970DB0();
            func_0094C790(4);
        }
        break;
    case 4:
        if (func_00970D10() != 0) {
            func_0094C790(5);
        }
        break;
    case 5:
        func_00971050();
        func_0094C750(2);
        nextScene = 0x38;
        func_0094C710(9);
        break;
    }
    if (nextScene != -1) {
        func_0094C790(0);
    }
    return nextScene;
}
