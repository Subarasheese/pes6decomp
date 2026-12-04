#ifndef PES6_MATCH_SCENE_FADE_H
#define PES6_MATCH_SCENE_FADE_H

#include "types.h"

typedef struct {
    u8 active : 1, : 1, visible : 1, option3 : 1, ticks : 2, : 2;
} MatchSceneFlags;

extern u32 Pes6Scene_Get(s32 slot);
extern u8 D_00591F11[];
extern MatchSceneFlags D_00CCD074[];
extern s16 D_00CCD07C[], D_00CCD07E[], D_00CCD080[];
extern s32 D_00CCD088[];
extern s32 func_001B9250(s32 tree, s32 (*visit)(s32 node));
extern s32 func_00C8B2C0(s32 node);
extern void func_00C80410(s32 setting), func_00C82150(s32 setting), func_00C8AC90(s32 force);

static inline void applyMatchSceneVisibility(s32 enabled) {
    if (Pes6Scene_Get(0) != 12) {
        if (enabled == 1) {
            if (D_00591F11[0] == 1) {
                D_00CCD07C[0] = 255;
                func_00C8AC90(1);
                func_00C82150(1);
                func_00C80410(1);
            } else {
                D_00CCD074[0].visible = 1;
                func_001B9250(D_00CCD088[0], func_00C8B2C0);
                D_00CCD07C[0] = 255;
            }
        } else {
            D_00CCD074[0].visible = 0;
            func_001B9250(D_00CCD088[0], func_00C8B2C0);
            D_00CCD07C[0] = 0;
            func_00C8AC90(1);
        }
    }
}

#endif
