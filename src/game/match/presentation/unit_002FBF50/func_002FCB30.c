/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x12];
    u8 side;
    u8 pad13[0x240 - 0x13];
} MatchPlayer;

extern u8 Pes6MatchFlow_GetState(s32);
extern s32 func_00BF6280(void);
extern char Pes6MatchPlayers[];
extern char D_00591E19[];

s32 func_002FCB30(void) {
    s32 r = 0;
    s32 i;

    switch (Pes6MatchFlow_GetState(1)) {
    case 12:
        switch (func_00BF6280()) {
        case 1:
            if (*(u8 *)D_00591E19 != 0xFF) {
                i = *(u8 *)D_00591E19 % 23;
            } else {
                i = 1;
            }
            if (((MatchPlayer *)Pes6MatchPlayers)[i].side == 0) {
                r = 0x3B;
            } else {
                r = 0x3C;
            }
            break;
        case 8:
            if (*(u8 *)D_00591E19 != 0xFF) {
                i = *(u8 *)D_00591E19 % 23;
            } else {
                i = 1;
            }
            if (((MatchPlayer *)Pes6MatchPlayers)[i].side == 0) {
                r = 0x29;
            } else {
                r = 0x2A;
            }
            break;
        }
        break;
    }
    return r;
}
