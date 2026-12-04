/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma opt_propagation off
#include "types.h"

typedef struct { u8 reserved00[0x34]; s16 selected, extraOption; } ResultOptions;
extern ResultOptions *D_00923FC8[];
extern const s32 D_0091F298[3], D_0091F2A8[];
extern void func_0090FDA0(const s32 *table, s32 enabled), func_0090FD20(s32 slot, s32 message);
extern s32 func_0026C760(void);

void func_00908880(void)
{
    s32 next;
    func_0090FDA0(D_0091F2A8, 1);
    if (func_0026C760() || D_00923FC8[0]->extraOption) {
        next = (D_00923FC8[0]->selected + 1) % 3;
        if (next == 1 && !func_0026C760())
            next = 2;
        else if (next == 2 && !D_00923FC8[0]->extraOption)
            next = 0;
        func_0090FD20(11, D_0091F298[next]);
    }
}
