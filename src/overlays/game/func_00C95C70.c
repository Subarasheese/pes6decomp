/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_event_camera.h"

extern s32 func_00BEC4A0(void);

void func_00C95C70(void) {
    Pes6MatchPlayer *player = cameraEventActor();
    switch (D_00592740[0]) {
    case 0:
        if ((u8)Pes6MatchFlow_GetState(3) < 4)
            break;
        func_002A96D0();
        func_002A9470(player->id);
        if (func_00BEC4A0() == 0) {
            u16 clip = player->info->unk30;
            if (clip == 0x44c || (u32)(clip - 0x47d) < 2)
                selectEventPreset(3, 7);
            else
                selectEventPreset(3, 10);
            if (!player->info->field2D)
                func_002A9570(0);
            else
                func_002A9570(2);
            func_002A8830(0);
        } else {
            if (func_00BEC4A0() == 1)
                selectEventPreset(3, 1);
            else
                selectEventPreset(3, 4);
            func_002A9570(0);
            func_002A8830(0);
        }
        ++D_00592740[0];
        /* fall through */
    case 1:
        func_002A6B20();
        break;
    }
}
