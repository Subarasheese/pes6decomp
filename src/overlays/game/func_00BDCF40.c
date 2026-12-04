/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_actor_variant.h"
#include "pes6/paired_player_action.h"
#include "pes6/match_camera_playback.h"

extern u32 D_00591E14[], D_008B145C[];
extern s32 func_002DCA30(void), func_00C01090(s32 event);
extern void func_00BBB960(u32 seed), func_00BD4040(PairedContext *ctx, s32 group);
extern void func_00B619E0(PairedContext *ctx), func_009832C0(void *actor, s8 action);
extern u16 func_009B3480(Pes6MatchPlayer *player, f32 x, f32 z);
extern void func_00B27010(s32 mode), func_00B25C50(s32 mode), func_002727C0(s32 mode);
extern void func_009E1CB0(s32 category);

void func_00BDCF40(void) {
    PairedContext *ctx;
    s32 i;
    D_00591E14[0] = 0;
    D_003EA7A8 = 0;
    D_003EA7A9 = 0;
    D_003EA7AA = 0;
    D_003EA7AB = 0;
    if (func_002DCA30())
        func_00BBB960(D_008B145C[0]);

    ctx = func_00B2A420(1);
    for (i = 0; i < 22; ++i, ++ctx) {
        u8 id = ctx->actor->id;
        if (id != func_00BF6270()) {
            const Pes6MatchPlayer *player = ctx->matchPlayer;
            const Pes6SquadSetupPlayer *squad =
                &Pes6MatchSquads[player->team].setupPlayers[player->slot];
            if (!squad->extra.second.bytes[0] && squad->fieldD4) {
                func_00B619E0(ctx);
                ctx->actor->targetHeading =
                    func_009B3480(ctx->matchPlayer, ctx->actor->aimX, ctx->actor->aimZ);
                func_00BD4040(ctx, 1);
                func_009832C0(ctx->actor, 55);
                ctx->actor->role = 78;
                ctx->actor->action = 5;
            }
        }
    }
    if (func_00C01090(24) || func_00C01090(25)) {
        switch (func_00BBB8C0(3)) {
        case 0:
            D_003EA7A9 = 1;
            break;
        case 1:
            D_003EA7A9 = 2;
            break;
        case 2:
        default:
            D_003EA7A9 = 3;
            break;
        }
    } else {
        D_003EA7A9 = 0;
    }
    func_00B27010(0);
    func_00B25C50(0);
    func_002727C0(33);
    func_009E1CB0(3);
}
