/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"
#include "pes6/match_player_index.h"

extern u8 D_00591E19[];
extern u8 D_00591E4D[];
extern u8 D_00591E4E[];
extern u8 D_00591F24[];
extern u8 D_00CBBE38[];
extern u8 D_00CBBE39[];

void func_00BF0580(void) {
    Pes6MatchPlayer *p;
    Pes6MatchPlayer *q;
    s32 ok;

    if (D_00CBBE39[0] != 0 && D_00591E19[0] < 23) {
        p = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00591E19[0])];
        q = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00591E4D[0])];
        if (p->side != q->side) {
            D_00CBBE39[0] = 0;
            return;
        } else if (D_00591F24[0] == 0) {
            switch (D_00CBBE38[0]) {
            case 1:
            case 2:
                ok = 1;
                break;
            default:
                ok = 0;
                break;
            }
            if (ok) {
                if (p->id != D_00591E4E[0]) {
                    D_00CBBE39[0] = 0;
                }
            } else {
                D_00CBBE39[0] = 0;
            }
        }
    }
}
