/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 team;
    u8 pad;
    u8 on;
    u8 rest[0x24];
} Slot;

extern Slot D_00592800[8];
extern u8 D_00592940[];
extern char D_00CBCDE4[];

void func_009977A0(char *arg0) {
    s32 cur = *(u8 *)D_00CBCDE4;
    if (cur != 0) {
        u8 t = arg0[0x12];
        s32 i;
        s32 found = 0xFF;
        Slot *e;
        for (i = 0, e = D_00592800; i < 8; i++, e++) {
            if (t == e->team && e->on != 0 && (u8)cur == e->id + 1) {
                found = i;
                break;
            }
        }
        if (found != 0xFF) {
            D_00592940[t] = found;
        }
        return;
    }
}
