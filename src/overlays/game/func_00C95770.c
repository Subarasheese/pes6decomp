/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_event_camera.h"

void func_00C95770(void) {
    Pes6MatchPlayer *player = cameraEventActor();
    switch (D_00592740[0]) {
    case 0:
        if ((u8)Pes6MatchFlow_GetState(3) < 3)
            break;
        func_002A96D0();
        func_002A9470(player->id);
        switch (player->info->unk30) {
        case 0x59a:
            selectEventPreset(3, 5);
            break;
        case 0x59b:
            selectEventPreset(3, 8);
            break;
        case 0x59c:
            selectEventPreset(3, 11);
            break;
        case 0x59d:
            selectEventPreset(3, 14);
            break;
        }
        func_002A9570(0);
        func_002A8830(0);
        ++D_00592740[0];
        /* fall through */
    case 1:
        func_002A6B20();
        break;
    }
}
