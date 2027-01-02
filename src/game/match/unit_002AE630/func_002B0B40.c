/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

typedef struct {
    u8 pad0[0x10];
    u8 id;
    u8 pad11[0x17];
} Marker;

void func_00907230(void);
void func_00984E90(void);
void func_00A99360(Pes6MatchPlayer *, s32);
extern char D_008B142D[];
extern char D_00592294[];
extern char D_005926FD[];
extern Marker D_00592800[];

void func_002B0B40(void) {
    u8 i;
    u8 id;
    if (*(s8 *)D_008B142D != 0) {
        return;
    }
    if (*(u8 *)D_00592294 > 0) {
        (*(u8 *)D_00592294)--;
    }
    func_00984E90();
    func_00907230();
    if (*(u8 *)D_005926FD != 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        s32 c = D_00592800[i].id;
        if (c != 0) {
            id = c;
            if (id < 23) {
                func_00A99360(&Pes6MatchPlayers[id != 0xFF ? id % 23 : 1], -200);
            }
        }
    }
}
