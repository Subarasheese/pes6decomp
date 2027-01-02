/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

typedef struct {
    void (*enter)(s32);
    u8 pad4[4];
    void (*leave)(void);
    u8 padC[0x14 - 0xC];
} SceneOps;

s32 func_002D53A0(void);
extern SceneOps D_003E60A0[];
extern char D_005F4184[];
extern char D_005F4188[];
extern char D_005F418C[];

#define CUR (*(s32 *)D_005F4184)
#define NEXT (*(s32 *)D_005F4188)
#define PARAM (*(s32 *)D_005F418C)

void func_00342CD0(s32 scene, s32 op) {
    void (*enter)(s32);
    s32 p;

    if (scene >= 0 && scene < 13) {
        if (scene == 1 && func_002D53A0() == 1) {
            scene = 12;
        }
        switch (op) {
        case 1:
            if (CUR != scene) {
                if (D_003E60A0[CUR].leave != NULL) {
                    D_003E60A0[CUR].leave();
                }
                CUR = 0;
                NEXT = scene;
                enter = D_003E60A0[scene].enter;
                p = PARAM;
                if (enter != NULL) {
                    enter(p);
                }
                CUR = scene;
                NEXT = 0;
                PARAM = 0;
            }
            break;
        case 0:
            if (CUR == scene) {
                if (D_003E60A0[CUR].leave != NULL) {
                    D_003E60A0[CUR].leave();
                }
                CUR = 0;
                PARAM = 0;
            }
            break;
        }
    }
}
