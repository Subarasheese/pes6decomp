/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_cue_selection.h"

enum { CUE_RULES = 17 };

typedef struct {
    s32 clip;
    s16 accepted;
} CueRule;

static inline u16 cueKindMask(void) {
    u8 side;
    u16 bits = 0;
    for (side = 0; side < 2U; side++) {
        switch (D_00C9F230.kind[side]) {
        case 0:
            bits |= 1 << 0;
            break;
        case 1:
            bits |= 1 << 1;
            break;
        case 2:
            bits |= 1 << 2;
            break;
        case 3:
            bits |= 1 << 3;
            break;
        case 4:
            bits |= 1 << 4;
            break;
        case 5:
            bits |= 1 << 5;
            break;
        case 6:
            bits |= 1 << 6;
            break;
        case 7:
            bits |= 1 << 7;
            break;
        case 8:
            bits |= 1 << 8;
            break;
        }
    }
    return bits;
}

static inline s32 selectCue(const CueRule *rules, u16 bits) {
    u8 i;
    for (i = 0; i < CUE_RULES; i++) {
        u16 accepted = bits & rules[i].accepted;
        if (accepted == bits) {
            D_00C9F230.clip = rules[i].clip;
            return 1;
        }
    }
    return 0;
}

s32 func_00C22A60(void) {
    u16 bits;
    CueRule rules[CUE_RULES] = {
        {0, 0x000},  {1, 0x051},  {2, 0x052},  {3, 0x007},  {4, 0x00b},  {5, 0x01c},
        {6, 0x04c},  {7, 0x083},  {8, 0x08c},  {9, 0x0d0},  {10, 0x103}, {11, 0x10c},
        {12, 0x150}, {13, 0x023}, {14, 0x02c}, {15, 0x070}, {16, 0x1a0},
    };
    bits = cueKindMask();
    return selectCue(rules, bits);
}
