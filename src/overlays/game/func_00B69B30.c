/* compiler: mwcc-3.0.1b151 */
#pragma opt_repositioncode off
#include "pes6/match_player.h"
#include "pes6/paired_player_action.h"

extern void func_00AD0A20(void), Pes6Ball_Update(void), func_002A96D0(void), func_00272620(void);
extern void func_00129E70(f32), func_00129E50(f32), func_00BF6240(s32);
extern s32 func_00152130(s32, u8), func_00BF6280(void);
extern u8 D_00591BE4[], D_003EA760;
extern u32 D_00591E14[];
void func_00B69B30(void) {
    PairedContext *pair;
    func_00AD0A20();
    if (func_00BF6280() != 5)
        Pes6Ball_Update();
    if (func_00152130(1, (60 / (s32)D_00591BE4[0]) << 5)) {
        D_003EA760 = 0;
        D_00591E14[0] = 0;
        func_002A96D0();
        func_00272620();
        func_00129E70(50.0f);
        func_00129E50(16000.0f);
        pair = func_00B2A420(1);
        {
            s32 index;
            for (index = 0; index < 22; ++index, ++pair) {
                Pes6MatchPlayer *player = pair->matchPlayer;
                if (player->role != 0xFD && player->role != 0x46) {
                    const Pes6SquadSetupPlayer *squad =
                        &Pes6MatchSquads[player->team].setupPlayers[player->slot];
                    if (squad->fieldD4 && squad->extra.second.bytes[0] == 0) {
                        func_00209A00(pair->actor->playback, 0x1bf, 0);
                        pair->actor->role = 0xFD;
                        pair->actor->action = 0;
                    }
                }
            }
        }
        func_00BF6240(1);
    }
}
