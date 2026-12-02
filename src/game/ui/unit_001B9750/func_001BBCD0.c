/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/ui_pad_events.h"

typedef struct {
    f32 x, y;
} MenuVector2;

extern void func_001DED30(MenuVector2 *vector), func_001BBC70(void),
    Pes6Task_AddDraw(void (*draw)(void), s32 slot), func_001BA5B0(void),
    func_001D6C40(s32 mode, s32 resource);

extern s32 func_0020E300(void);

void func_001BBCD0(void)
{
    MenuVector2 vector;
    s32 index;
    vector.x = 1.0f;
    vector.y = 0.0f;
    func_001DED30(&vector);
    for (index = 0; index < 2; index++)
        if (!D_00529A68[index])
            D_00529A68[index] = func_001BC110();
    Pes6Task_AddDraw(func_001BBC70, 5);
    func_001BA5B0();
    func_001BC490();
    func_001D6C40(12, func_0020E300());
}
