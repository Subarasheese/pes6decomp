/* compiler: mwcc-3.0.1b151 */
#include "pes6/tactical_pitch.h"
#include "pes6/match_restart_event.h"
#include "pes6/match_player_selection.h"
typedef struct {
    u8 reserved00[8];
    s32 buttons;
    u8 reserved0C[12];
} MatchInputRecord;
extern MatchInputRecord D_00CB62B0[MATCH_SELECTION_COUNT];
extern u8 D_00591E53[][2], D_00CBBE44[], D_008B14E1[];
extern s32 D_00591E14[];
extern s16 D_005922EA[];
extern s32 func_002DCA30(void);
extern void func_009877D0(s32 side, s32 option, s32 active, f32 x, f32 z);
extern void func_00928720(void);

s32 func_00BFAD70(void) {
    s32 selected = 0;
    if (func_00B244D0() || func_002DCA30()) {
        Pes6MatchPlayer *player = Pes6MatchPlayer_Get(D_00591E4D[0]);
        s32 i;
        selected = 0;
        for (i = 0; i < MATCH_SELECTION_COUNT; ++i) {
            const PlayerSelection *slot = &D_00592800[i];
            if (slot->side != MATCH_SELECTION_NONE && player->team == slot->side) {
                s32 buttons = D_00CB62B0[slot->kind].buttons;
                if ((buttons & 0x800) && (buttons & 0x400)) {
                    selected = 1;
                    if (func_002DCA30() && D_008B14CC[0].restart)
                        selected = !func_0084C6D0(10);
                    break;
                }
            }
        }
        if (func_002DCA30()) {
            selected = 0;
            if (D_008B1470[0] == 10)
                selected = 1;
        }
        if (selected == 1) {
            f32 x, z;
            D_00CBBE44[0] = 1;
            D_00591E14[0] = 0;
            D_005922EA[0] = 0;
            func_00B798F0(&x, &z, player->id);
            func_009877D0(player->side, 0, 1, x, z);
            D_00591E4D[0] = D_00591E53[player->side][player->side];
            if (func_002DCA30()) {
                D_00591E4D[0] = D_008B14E1[0];
                func_0084CC80(D_008B1470[0]);
            }
            func_00928720();
        }
    }
    return selected;
}
