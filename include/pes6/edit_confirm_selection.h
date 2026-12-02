#ifndef PES6_EDIT_CONFIRM_SELECTION_H
#define PES6_EDIT_CONFIRM_SELECTION_H

#include "types.h"

typedef struct {
    u8 fields[0x20];
    char name[0x10];
    u16 value;
    u8 reserved32[2], appearance[0x48];
} EditPlayerSnapshot;

typedef struct {
    u8 reserved00[0x70];
    EditPlayerSnapshot *original;
    u8 reserved74[4];
    EditPlayerSnapshot current;
    u8 reservedF4[6];
    u16 first;
} EditCurrentSelection;

typedef struct {
    u8 reserved00[4];
    u16 second;
} EditOtherSelection;

typedef struct {
    u8 reserved00[0x10];
    s32 active;
} EditConfirmState;

extern EditCurrentSelection *D_003E7DC0;
extern EditOtherSelection *D_003E7DC4;
extern EditConfirmState *D_003E7DC8;
extern s32 func_00BC4F80(u32 resource, u32 argument);
extern void func_00BC7390(s32 state), func_00BDBBD0(void);

static inline s32 finishEditSelection(void)
{
    s32 state;
    func_00BDBBD0();
    if (D_003E7DC8->active)
        state = 0x0c;
    else
        state = 0x1a;
    if (state == 0x0c) {
        func_00BC7390(15);
        return 0x0c;
    }
    return 9;
}

#endif
