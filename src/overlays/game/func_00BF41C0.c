/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x14];
    s16 side;
    u8 pad16[0x240 - 0x16];
} MatchPlayer;

s32 func_00B29B50(void);
s32 func_00B29CB0(void);
void func_00B798F0(f32 *, f32 *, u8);
extern MatchPlayer Pes6MatchPlayers[];
extern char D_00591C09[];
extern char D_00591E4D[];

s32 func_00BF41C0(void) {
    f32 x;
    f32 y;
    s32 i;
    u8 id;
    MatchPlayer *p;

    if (*(u8 *)D_00591C09 == 5) {
        if (func_00B29B50() != 0 || func_00B29CB0() != 0) {
            return 0;
        }
    }
    id = *(u8 *)D_00591E4D;
    i = (id != 0xFF) ? id % 23 : 1;
    func_00B798F0(&x, &y, id);
    p = &Pes6MatchPlayers[i];
    if (p->side * x <= 0.0f) {
        return 0;
    }
    return 1;
}
