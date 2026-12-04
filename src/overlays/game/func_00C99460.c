/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_camera_playback.h"
#include "pes6/match_cue_script.h"

extern u8 D_00592740[];
extern u32 D_008B145C[];
extern s8 D_00591DB4[];
extern const CueTrack D_003B91B0[];
extern void func_002BB870(u8 actor, s8 weight), func_002BB820(s32 actor, s32 cue);
extern void func_002BBF20(const CueTrack *track), func_002BC2B0(void), func_002BC000(void);
extern u32 func_00BF6270(void), func_00BF6260(void);
extern s32 func_00BF62A0(void), func_00BF6280(void);
extern void func_001AAF40(void *state, s8 enabled), func_00C99300(Pes6MatchPlayer *actor);
extern u8 Pes6MatchFlow_GetState(s32 category);
extern s32 func_002DCA30(void);
extern void func_00BBB960(u32 seed);

static inline void playerReplayVariation(Pes6MatchPlayer *player, s32 first) {
    if (func_002DCA30())
        func_00BBB960(D_008B145C[0]);
    func_00BBBF40(player->id, (u8)(func_00BBB8C0(2) + first));
}

static inline Pes6MatchPlayer *eventActor(void) {
    s32 index;
    if (func_00BF6270() != 255)
        index = (s32)func_00BF6270() % 23;
    else
        index = 1;
    return &Pes6MatchPlayers[index];
}

static inline Pes6MatchPlayer *otherEventActor(void) {
    s32 index;
    if (func_00BF6260() != 255)
        index = (s32)func_00BF6260() % 23;
    else
        index = 1;
    return &Pes6MatchPlayers[index];
}

void func_00C99460(void) {
    Pes6MatchPlayer *actor, *player;
    u8 i;
    if (func_00BF6280() != 18)
        actor = eventActor();
    else if (func_00BF62A0())
        actor = eventActor();
    else
        actor = otherEventActor();
    player = &Pes6MatchPlayers[1];
    switch (D_00592740[0]) {
    case 0:
        func_002BC2B0();
        func_002BB870(actor->id, 70);
        switch (func_00BF6280()) {
        case 3:
        case 4:
        case 8:
        case 18:
            if (!actor->info->active || actor->id >= 23)
                return;
            for (i = 0; i < 22; ++i, ++player)
                func_001AAF40(player->info->fieldState, 0);
            D_00591DB4[0] = 0;
            func_002BB820(actor->id, 0x1d);
            func_002BBF20(D_003B91B0);
            break;
        case 5:
            func_00C99300(actor);
            break;
        case 6:
            if ((u8)Pes6MatchFlow_GetState(3) != 2)
                return;
            playerReplayVariation(actor, 3);
            break;
        case 7:
            if ((u8)Pes6MatchFlow_GetState(3) != 2)
                return;
            playerReplayVariation(actor, 1);
            break;
        }
        D_00592740[0] = 1;
        break;
    case 1:
        func_002BC000();
        break;
    }
}
