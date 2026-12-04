/* compiler: mwcc-3.0.1b198 */
#include "pes6/replay_actor_variant.h"
#include "pes6/match_event_camera.h"

extern u32 D_008B145C[];
extern s32 func_002DCA30(void);
extern void func_00BBB960(u32 seed);

static inline Pes6MatchPlayer *variantPlayer(void) {
    s32 index;
    if (func_00BDC580() != 255)
        index = func_00BDC580() % 23;
    else
        index = 1;
    return &Pes6MatchPlayers[index];
}

void func_00C95900(void) {
    Pes6MatchPlayer *player;
    if (func_002DCA30())
        func_00BBB960(D_008B145C[0]);
    switch (D_00592740[0]) {
    case 0:
        if ((u8)Pes6MatchFlow_GetState(3) < 3)
            break;
        func_002A96D0();
        /* 00BDCF40 writes variants 0..3. Match snapshots restore the camera block
           at 00592730..00592757 and leave this resident variant intact. */
        switch (func_00BDC590()) {
        case 0:
            player = variantPlayer();
            func_002A96D0();
            func_002A9470(player->id);
            selectEventPreset(2, 19);
            break;
        case 1:
            player = cameraEventActor();
            func_002A96D0();
            func_002A9470(player->id);
            selectEventPreset(3, 13);
            break;
        case 2:
            player = cameraEventActor();
            func_002A96D0();
            func_002A9470(player->id);
            selectEventPreset(3, 16);
            break;
        case 3:
            player = cameraEventActor();
            func_002A96D0();
            func_002A9470(player->id);
            selectEventPreset(3, 19);
            break;
        }
        if (!player->info->field2D)
            func_002A9570(0);
        else
            func_002A9570(2);
        func_002A8830(0);
        ++D_00592740[0];
        /* fall through */
    case 1:
    default:
        func_002A6B20();
        break;
    }
}
