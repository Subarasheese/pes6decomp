/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_text_screen.h"

extern u8 *func_009614F0(void);
typedef struct {
    u8 reserved;
    u8 : 4, pending : 1, : 3;
} LeagueResourceFlags;

s32 func_009623A0(void) {
    s32 nextScene;
    LeagueResourceFlags *flags;

    nextScene = -1;
    flags = (LeagueResourceFlags *)func_009614F0();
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
        func_00970DE0((const char *)func_001F08B0(0x010e0016));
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
        if (flags)
            flags->pending = 0;
        nextScene = 0x1d;
        break;
    }
    if (nextScene != -1) {
        func_0094C790(0);
    }
    return nextScene;
}
