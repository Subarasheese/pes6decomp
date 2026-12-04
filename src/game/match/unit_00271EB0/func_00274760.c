/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player_decision.h"
#include "pes6/match_clock_duration.h"
#include "pes6/match_lineup_statistics.h"
#include "pes6/ball.h"
#include "pes6/match_squad_field.h"
typedef struct {
    u8 starter;
    u8 reserved[0x8a];
} StartingColumn;
extern StartingColumn D_00591A97[];
extern u8 D_00591EF6[];
extern s32 func_002781A0(s32 side);
void func_00274760(u8 team, u8 slot, s32 check) {
    s32 i;
    s32 count;
    D_00592A54[team][slot].value = 0;
    func_009A0270();
    if (!func_002781A0(team) && check) {
        count = D_00591EF6[team];
        for (i = 0; i < count; ++i)
            if (slot == D_00591A90[team].changes[D_00591E00.state.firstChange[team] + i].incoming)
                break;
        if (slot != D_00591A97[team].starter)
            i = count + 1;
        if (i == count)
            func_009832E0((u8)team);
    }
    func_0028C320(team);
}
