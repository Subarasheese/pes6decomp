/* compiler: mwcc-3.0.1b151 */
#include "pes6/replay_actor_variant.h"
#include "pes6/paired_player_action.h"
#include "pes6/match_event_camera.h"

extern void func_00973EC0(Pes6MatchPlayer *player, s32 enabled),
    func_001A58E0(void *state, s32 enabled);
extern void func_00207360(Pes6PlayerInfo *info), func_001AFD70(void *state);
extern void func_001AAF50(void *state, s32 event, ...), func_001AAF40(void *state, s8 enabled);
extern s32 func_00B342C0(PairedContext *ctx, s32 side);
extern void func_00BDE580(void), func_00BDE3B0(void), func_00BDE2F0(void), func_00BDE210(void),
    func_00BDDDB0(void);
extern void func_00B25380(PairedActor *actor), func_009E1CB0(s32 category);

static inline Pes6MatchPlayer *participant(PairedContext *ctx, s32 oppositeSide) {
    s32 slot;
    if (func_00B342C0(ctx, ctx->actor->side ^ oppositeSide) != 255)
        slot = func_00B342C0(ctx, ctx->actor->side ^ oppositeSide) % 23;
    else
        slot = 1;
    return &Pes6MatchPlayers[slot];
}

static inline Pes6MatchPlayer *randomParticipant(PairedContext *ctx) {
    if (func_00BBB8C0(2) == 0)
        return participant(ctx, 0);
    return participant(ctx, 1);
}

static inline void prepareReplayActor(Pes6MatchPlayer *player) {
    func_00207360(player->info);
    func_001AFD70(player->info->fieldState);
    func_001AAF50(player->info->fieldState, 0);
    func_001AAF40(player->info->fieldState, 1);
}

void func_00BDC6F0(void) {
    Pes6MatchPlayer *actor;
    Pes6MatchPlayer *player;
    PairedContext *ctx;
    f32 i, maxX, maxZ, minX, minZ;

    actor = cameraEventActor();
    ctx = func_00B2A420(func_00BF6270());
    func_00973EC0(actor, 1);
    maxX = 1280.0f + actor->x;
    minX = actor->x - 1280.0f;
    maxZ = 1280.0f + actor->z;
    minZ = actor->z - 1280.0f;
    player = &Pes6MatchPlayers[1];
    for (i = 0; i < 22; ++i, ++player) {
        if (minX <= player->x && player->x <= maxX && minZ <= player->z && player->z <= maxZ &&
            player->controller && player->id != actor->id) {
            player->info->active = 0;
            func_001A58E0(player->info->fieldState, 0);
        }
    }

    switch (D_003EA7A9) {
    case 0:
        player = randomParticipant(ctx);
        D_003EA7AA = player->id;
        prepareReplayActor(player);
        func_00BDE580();
        player = randomParticipant(ctx);
        D_003EA7AB = player->id;
        prepareReplayActor(player);
        func_00BDE3B0();
        prepareReplayActor(&Pes6MatchPlayers[0]);
        func_00BDE2F0();
        break;
    case 1:
        func_00BDE210();
        player = participant(ctx, 1);
        D_003EA7AA = player->id;
        prepareReplayActor(player);
        player = participant(ctx, 0);
        D_003EA7AB = player->id;
        prepareReplayActor(player);
        func_00BDDDB0();
        break;
    case 2:
        func_00BDE210();
        player = participant(ctx, 0);
        D_003EA7AA = player->id;
        prepareReplayActor(player);
        D_003EA7AB = Pes6MatchPlayers[0].id;
        prepareReplayActor(&Pes6MatchPlayers[0]);
        func_00BDDDB0();
        break;
    case 3:
        func_00BDE210();
        D_003EA7AA = Pes6MatchPlayers[0].id;
        prepareReplayActor(&Pes6MatchPlayers[0]);
        player = participant(ctx, 0);
        D_003EA7AB = player->id;
        prepareReplayActor(player);
        func_00BDDDB0();
        break;
    }
    if (D_003EA7A9)
        func_00B25380(func_00B2A420(func_00BF6270())->actor);
    func_009E1CB0(3);
}
