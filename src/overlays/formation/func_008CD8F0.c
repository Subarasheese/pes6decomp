/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[4];
    u8 selection;
} FormationMenuSelection;

extern s32 func_008CD6B0(void);
extern void func_008CAD70(FormationMenuSelection *menu, u8 selection, s32 enable, s32 flags);
extern void SD_call(u32 sound);

s32 func_008CD8F0(FormationMenuSelection *menu)
{
    s32 action = func_008CD6B0();
    switch (action) {
    default:
        break;
    case 3:
        func_008CAD70(menu, menu->selection, 1, 0);
        SD_call(0x8400F802);
        break;
    case 5:
        SD_call(0x8C008005);
        break;
    case 1:
        SD_call(0x84008401);
        break;
    case 2:
        break;
    }
    return action;
}
