/* compiler: mwcc-3.0.1b198 */
#include "pes6/netlib_local_player.h"

typedef struct {
    u8 reserved00[0x18];
    s32 handles[6];
} NetMenuResources;

extern NetMenuResources D_008B2400;
extern s32 D_008B2430[], D_003AE988[];
extern u8 D_008B2434[], D_008B2435[], D_00591DB5[];
extern s8 D_003AE983[];
extern s32 func_00880BF0(void), func_00858790(s16 slot), func_0087CE10(void);
extern void func_002DED00(s32 handle), func_001BC360(s32 handle), func_001BC2B0(void);
extern void func_008FC480(void), func_001F87E0(s32, s32);
extern s32 func_00853B50(s8 group, s8 menu, u8 selection, s8 option, s16 slot, s32 first, s32 second, s32 third);

s32 func_0087ED10(void)
{
    s32 i;
    s32 next;
    if (!func_00880BF0())
        return 0;
    if (!D_008B2434[0]) {
        if (func_00858790(func_008472D0()->slot) != 3)
            return 0;
        func_002DED00(D_008B2430[0]);
    }
    if (!func_0087CE10())
        return 0;
    for (i = 0; i < 6; ++i)
        func_001BC360(D_008B2400.handles[i]);
    func_001BC2B0();
    D_00591DB5[0] = 0;
    func_008FC480();
    func_001F87E0(1, 16);
    next = 1;
    D_003AE988[0] = 0;
    D_008B2435[0] = 1;
    if (D_003AE983[0] == 1)
        next = 2;
    func_00853B50(1, 5, (u8)next, 0, func_008472D0()->slot, 0, 0, 0);
    D_003AE983[0] = 0;
    return 1;
}
