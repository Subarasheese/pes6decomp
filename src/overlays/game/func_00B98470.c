/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"

typedef struct {
    u8 active;   /* 0x00 */
    u8 pad01[3];
    u32 timer;   /* 0x04 */
    u8 done;     /* 0x08 */
    u8 pad09[3];
    s32 count;   /* 0x0C */
    u8 pad10[2];
    u8 player;   /* 0x12 */
    u8 pad13[3];
    u8 level;    /* 0x16 */
    u8 pad17;
    u16 wait;    /* 0x18 */
} Chase;

extern Chase D_00CBCDD0;
extern u8 D_00591E19[];

void func_00B98470(void) {
    Pes6MatchPlayer *pl;

    if (0 < D_00CBCDD0.wait) {
        return;
    }
    if (D_00CBCDD0.done) {
        return;
    }
    if (D_00CBCDD0.active) {
        pl = Pes6MatchPlayer_Get(D_00CBCDD0.player);
        if (++D_00CBCDD0.timer > 8 - D_00CBCDD0.level / 10) {
            D_00CBCDD0.done = 1;
            D_00CBCDD0.count = 0;
        } else if (D_00591E19[0] == pl->id) {
            D_00CBCDD0.active = 0;
        }
    }
    if (D_00CBCDD0.done) {
        D_00CBCDD0.active = 0;
    }
}
