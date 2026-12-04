/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_clock_duration.h"
#include "pes6/match_lineup_statistics.h"
#include "pes6/ball.h"
typedef struct {
    u8 eligible;
    u8 reserved01[0x347];
} EligibilityColumn;
extern EligibilityColumn D_00592A54[][32];
typedef struct {
    u8 starter;
    u8 reserved[0x8a];
} StartingColumn;
extern StartingColumn D_00591A97[];
extern u8 D_00591EF6[];
extern s32 func_002781A0(s32 side);
extern void func_009832E0(u8 side), func_0028C320(s32 team);
void func_00274760(s32 team, s32 slot, s32 check) {
    s32 i;
    s32 count;
    D_00592A54[(u8)team][(u8)slot].eligible = 0;
    func_009A0270();
    if (!func_002781A0((u8)team) && check) {
        count = D_00591EF6[(u8)team];
        for (i = 0; i < count; ++i)
            if ((u8)slot ==
                D_00591A90[(u8)team].changes[D_00591E00.state.firstChange[(u8)team] + i].incoming)
                break;
        if ((u8)slot != D_00591A97[(u8)team].starter)
            i = count + 1;
        if (i == count)
            func_009832E0((u8)team);
    }
    func_0028C320(team);
}
