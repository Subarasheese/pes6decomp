#ifndef PES6_MATCH_SCENE_SETTINGS_H
#define PES6_MATCH_SCENE_SETTINGS_H

#include "pes6/game_flags.h"

extern u32 Pes6Scene_Get(s32 slot);
extern void func_00C706F0(s32 value), func_00C70720(s32 value);
extern void func_00C721E0(s32 value), func_00C722F0(s32 value), func_00C72340(s32 value);
extern void func_00C91270(s32 first, s32 second);
extern void func_00C91450(u8 *first, u8 *second, u8 *third);
extern void func_00C91680(s32 side, s32 setting);
extern void func_00C92560(void);
extern s32 func_00C99810(void), func_00C8AB20(void);
extern s16 D_003EA890;
extern u8 D_00591DE1[], D_00591DE5[], D_00591DE9[], D_00591F11[];
extern u16 D_00591DEE[];
extern Pes6GameFlagByte D_00CCD074[];

static inline void finishMatchSceneFade(void) {
    if (Pes6Scene_Get(0) != 0xC && D_003EA890 != 0) {
        if (D_003EA890 < 0x3F) {
            do {
                func_00C8AB20();
            } while (D_003EA890 <= 0x3E);
        }
        D_003EA890 = 0;
    }
}

static inline void applyMatchSceneSettings(void) {
    if (Pes6Scene_Get(0) != 0xC && D_00CCD074[0].bit0) {
        if (func_00C99810() != 0) {
            func_00C91680(1, (s32)(D_00591DEE[0] & 0x80) >> 7);
        } else {
            func_00C91680(0, (s32)(D_00591DEE[0] & 0x40) >> 6);
        }
        func_00C91450(D_00591DE1, D_00591DE5, D_00591DE9);
        func_00C91270(0, 0);
        func_00C92560();
    }
    if (D_00591F11[0] == 1) {
        finishMatchSceneFade();
    } else {
        func_00C72340((s32)(D_00591DEE[0] & 4) >> 2);
        func_00C722F0((s32)(D_00591DEE[0] & 0x100) >> 8);
        func_00C721E0((s32)(D_00591DEE[0] & 0x200) >> 9);
        func_00C706F0((s32)(D_00591DEE[0] & 8) >> 3);
        func_00C70720((s32)(D_00591DEE[0] & 0x10) >> 4);
        finishMatchSceneFade();
    }
}

#endif
