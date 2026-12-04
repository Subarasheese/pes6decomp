/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[4];
    s32 count;
    u8 reserved08[0x10];
    s32 field18;
} MatchListState;
typedef struct {
    u8 reserved00[9], enabled, reserved0A[2];
} MatchListEntry;

extern void *func_001C48E8(void *storage, s32 value, u32 bytes);
extern MatchListEntry D_003B77D0[];
extern u8 D_003E9F18, D_003E9F6C, D_003E9F70, D_003E9F74, D_003E9F78, D_003E9F7C;
extern u16 D_003E9F68;
extern u8 D_0061C6E0[16];
extern s32 D_0061C6F0[], D_0061C6F4[];

s32 func_00350080(MatchListState *state, s32 mode, s32 unused) {
    s32 i;
    switch (mode) {
    case 1:
        func_001C48E8(state, 0, sizeof(*state));
        state->count = 26;
        state->field18 = 0;
        for (i = 0; i < state->count; ++i)
            D_003B77D0[i].enabled = 1;
        D_003E9F74 = 0xff;
        D_003E9F70 = 0xff;
        D_0061C6F0[0] = 0;
        D_0061C6F4[0] = 0;
        D_003E9F7C = 0;
        D_003E9F78 = 0;
        D_003E9F6C = 0;
        D_003E9F18 = 0;
        D_003E9F68 = 0;
        func_001C48E8(D_0061C6E0, 8, sizeof(D_0061C6E0));
        break;
    case 2:
        D_003E9F74 = 0xff;
        D_003E9F7C = 0;
        D_003E9F78 = 0;
        func_001C48E8(D_0061C6E0, 8, sizeof(D_0061C6E0));
        state->field18 = 0;
        break;
    }
    return 1;
}
