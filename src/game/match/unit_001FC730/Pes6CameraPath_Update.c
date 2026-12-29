/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
extern void func_0019FBA0(void);
extern s8 Pes6CameraPath_PlayLoop(void);
extern s8 Pes6CameraPath_Play(void);
extern void func_001A2330(s32);
extern char D_00592740[];
extern char D_0059274E[];
extern char D_00592754[];
void Pes6CameraPath_Update(void) {
    u8 v;
    s32 t;

    if (*(u8 *)D_0059274E != 0) {
        t = (((*(u8 *)D_0059274E) & 0xFF) - 1) & 0xFF;
    } else {
        t = 3;
    }
    v = t;
    switch (*(u8 *)D_00592740) {
    case 0:
        func_001A2330(v);
        func_0019FBA0();
        (*(u8 *)D_00592740)++;
    case 1:
        switch (v) {
        case 3: *(s8 *)D_00592754 = Pes6CameraPath_PlayLoop(); break;
        default: *(s8 *)D_00592754 = Pes6CameraPath_Play(); break;
        }
        break;
    default:
        *(u8 *)D_00592740 = 0;
        break;
    }
}
