/* compiler: mwcc-3.0.1b210 */
#include "pes6/overlay_module.h"

extern s32 SD_stop(u32 sound), func_0026DA40(s32 channel);
extern s32 Pes6File_AllChannelsIdle(void), func_00240C80(void);
extern void func_008CC430(void), Pes6Scene_Set(s32 slot, s32 scene);
extern u16 Pes6Scene_Menu_State[];

s32 func_0023FEC0(void) {
    static u8 D_003E9A98;
    switch (D_003E9A98) {
    case 0:
        SD_stop(0x9a080400);
        ++D_003E9A98;
        break;
    case 1:
        if (!func_0026DA40(1) && Pes6File_AllChannelsIdle() == 1 && func_00240C80() == 1) {
            func_008CC430();
            ++D_003E9A98;
        }
        break;
    case 2:
        func_001FC780(4);
        func_001FC780(5);
        func_001FC780(6);
        Pes6Scene_Set(0, 3);
        D_003E9A98 = 0;
        Pes6Scene_Menu_State[0] = 0;
        return 1;
    }
    return 0;
}
