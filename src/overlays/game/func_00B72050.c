/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
#include "pes6/paired_player_action.h"

extern u8 D_00CBBE04[], D_00CBBE05[], D_00CBBE08[], D_00CBBE09[];
extern s32 D_00591E14[];
extern s32 func_001A5F20(s32 category), func_00208210(s32 id);
extern void func_001A58E0(Pes6PlayerFieldState *field, u8 active);
extern u16 func_00BB1310(s32 clip);
extern void func_00B347F0(PairedContext *player, PairedContext *focus, s32 angle, s32 mode, f32 x,
                          f32 z);

static inline void setSceneActive(PairedContext *player, u8 active) {
    player->matchPlayer->info->active = active;
    func_001A58E0(player->matchPlayer->info->fieldState, active);
}

static inline void beginSceneClip(PairedContext *player, s32 clip) {
    func_00209A00(player->actor->playback, func_00BB1310(clip) & 0xffff, 0);
}

static inline void setScenePose(PairedContext *player) {
    player->actor->actionGroup = 0xff;
    player->actor->role = 0x4a;
    player->actor->action = 11;
}

static inline void positionTeammate(PairedContext *player, PairedContext *focus, s32 clip, f32 x,
                                    f32 z) {
    player->matchPlayer->info->active = 1;
    player->matchPlayer->info->field2D = focus->matchPlayer->info->field2D;
    func_001A58E0(player->matchPlayer->info->fieldState, 1);
    beginSceneClip(player, clip);
    func_00B347F0(player, focus, 0, 0, x, z);
}

void func_00B72050(void) {
    s32 positioned = 0;
    PairedContext *focus;
    PairedContext *player;
    s32 i;
    if (func_00208210(func_001A5F20(5)) == 0xb3 || func_00208210(func_001A5F20(5)) == 0xb4) {
        focus = func_00B2A420(D_00CBBE05[0]);
        player = func_00B2A420(1);
        for (i = 0; i < 22; ++i, ++player) {
            if (player->actor->id != focus->actor->id)
                setSceneActive(player, 0);
        }
        setSceneActive(focus, 1);
        beginSceneClip(focus, 0x141);
        setScenePose(focus);
        D_00CBBE09[0] = focus->actor->id;
    } else {
        /* The ordinary pose can include two other eligible players on the same side. */
        focus = func_00B2A420(D_00CBBE04[0]);
        if (focus->actor->id == 1 || focus->actor->id == 12)
            focus->actor->side = focus[1].actor->side;
        setSceneActive(focus, 1);
        beginSceneClip(focus, 0x13e);
        focus->actor->actionGroup = 0xff;
        focus->actor->heading = 0x8000;
        focus->actor->role = 0x4a;
        focus->actor->action = 11;
        D_00CBBE09[0] = focus->actor->id;
        player = func_00B2A420(1);
        for (i = 0; i < 22; ++i, ++player) {
            if (player->actor->side != focus->actor->side &&
                player->actor->id != focus->actor->id) {
                setSceneActive(player, 0);
            } else if (Pes6MatchSquads[player->matchPlayer->team]
                           .setupPlayers[player->matchPlayer->slot]
                           .fieldD4 &&
                       player->actor->id != 1 && player->actor->id != 12 &&
                       player->actor->id != focus->actor->id && positioned < 2) {
                if (positioned == 0) {
                    positionTeammate(player, focus, 0x13f, 1.294f, -1.744f);
                    ++positioned;
                    setScenePose(player);
                } else if (positioned == 1) {
                    positionTeammate(player, focus, 0x140, -1.873f, -5.384f);
                    ++positioned;
                    setScenePose(player);
                }
            } else if (player->actor->id != focus->actor->id) {
                setSceneActive(player, 0);
            }
        }
    }
    D_00591E14[0] = 0;
    ++D_00CBBE08[0];
}
