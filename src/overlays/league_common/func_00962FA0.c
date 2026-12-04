/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_text_screen.h"

typedef struct {
    u8 reserved[0x20];
    s32 flags;
} LeagueTransition;
extern LeagueTransition *D_003E77B0;

extern void func_0094C750(s8 value);
extern s32 func_00230380(void);
extern void func_0097D850(void);
extern void func_0097D7D0(void);

/* Advance the six-phase league resource screen for asset 0x001E0000, clear transition flag 0x800,
 * and return scene 0x1D after cleanup. */
s32 func_00962FA0(void) {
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
        func_00970DE0((const char *)func_001F08B0(0x1E0000));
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
        nextScene = 0x1D;
        D_003E77B0->flags &= ~0x800;
        if (func_00230380() == 1) {
            func_0097D850();
            func_0097D7D0();
        }
        func_0094C750(1);
        break;
    }
    if (nextScene != -1) {
        func_0094C790(0);
    }
    return nextScene;
}
