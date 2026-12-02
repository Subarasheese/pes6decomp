#ifndef PES6_MATCH_TIMED_CUE_H
#define PES6_MATCH_TIMED_CUE_H

#include "pes6/match_side_widget.h"
#include "pes6/entry_wait.h"

typedef struct {
    u8 reserved00[0x14];
    s32 opacity, reserved18, phase;
    struct Counter timer;
    u8 requested : 1, stopping : 1, started : 1;
    u8 reserved29;
    s16 visible;
    u8 reserved2c[4];
} TimedMatchCue;

typedef struct {
    s32 phase;
    s16 fade[4];
    struct Counter timer;
    u8 active : 1, stopping : 1;
    u8 reserved15[3];
} MatchCueImages;

typedef char check_timed_match_cue_size[sizeof(TimedMatchCue) == 0x30 ? 1 : -1];
typedef char check_match_cue_images_size[sizeof(MatchCueImages) == 0x18 ? 1 : -1];

extern TimedMatchCue D_00CCC040[], *D_003EA86C;
extern MatchCueImages D_00CCD8F0[], *D_003EA8B0;
extern u8 D_00591C09[];
extern s32 func_002D5410(void), func_002D5870(void *fade), func_002D58A0(void *fade);
extern void func_00C7EC70(s32 visible), func_00C7ED40(s32 opacity), func_00C7ED70(void),
    func_00C7ED50(void), func_00C7EE10(void), func_00C931C0(void), func_00C932C0(void),
    func_00C8B230(void), func_00C88E50(u32 process);
extern void func_002D5630(struct Counter *timer, s32 frames);

static inline void openTimedMatchCue(void)
{
    func_002D5410();
    func_001C48E8(D_00CCC040, 0, sizeof(TimedMatchCue));
    D_003EA86C = D_00CCC040;
    func_00C88EC0(0x12, func_00C7ED70, func_00C7ED50);
    func_00C88DD0(0x12, func_00C7EC70, func_00C7ED40);
}

#endif
