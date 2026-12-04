/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/match_player.h"
#include "pes6/replay_actor_variant.h"

extern s32 func_00BB1310(s32 clip);
extern void func_00B347F0(PairedContext *actor, PairedContext *focus, s32 angle, s32 mode, f32 x,
                          f32 z);

void func_00BDE2F0(void) {
    PairedContext *ball = func_00B2A420(0);
    PairedContext *player = func_00B2A420(func_00BDC580());
    func_00209A00(ball->actor->playback, func_00BB1310(0x79) & 0xffff, 0);
    ball->matchPlayer->info->field2D = player->matchPlayer->info->field2D;
    func_00B347F0(ball, player, 135, 0, -3.304f, 10.536f);
    ball->actor->role = 78;
    ball->actor->action = 4;
}
