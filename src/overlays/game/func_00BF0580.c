/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"
#include "pes6/match_player_index.h"

extern u8 D_00591E19_[];
#define D_00591E19 (D_00591E19_[0])
extern u8 D_00591E4D_[];
#define D_00591E4D (D_00591E4D_[0])
extern u8 D_00591E4E_[];
#define D_00591E4E (D_00591E4E_[0])
extern u8 D_00591F24_[];
#define D_00591F24 (D_00591F24_[0])
extern u8 D_00CBBE38_[];
#define D_00CBBE38 (D_00CBBE38_[0])
extern u8 D_00CBBE39_[];
#define D_00CBBE39 (D_00CBBE39_[0])

void func_00BF0580(void) {
    Pes6MatchPlayer *p;
    Pes6MatchPlayer *q;
    s32 ok;

    if (D_00CBBE39 != 0 && D_00591E19 < 23) {
        p = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00591E19)];
        q = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00591E4D)];
        if (p->side != q->side) {
            D_00CBBE39 = 0;
            return;
        } else if (D_00591F24 == 0) {
            switch (D_00CBBE38) {
            case 1:
            case 2:
                ok = 1;
                break;
            default:
                ok = 0;
                break;
            }
            if (ok) {
                if (p->id != D_00591E4E) {
                    D_00CBBE39 = 0;
                }
            } else {
                D_00CBBE39 = 0;
            }
        }
    }
}
