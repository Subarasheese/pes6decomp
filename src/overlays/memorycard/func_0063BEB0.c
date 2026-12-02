/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    s16 port, slot;
    s32 result, phase;
    u8 selection, previousSelection, available[2], previousAvailable[2];
} CardSlotMenu;

void func_0063BEB0(CardSlotMenu *menu, s32 mode, s32 input)
{
    s8 step;
    s32 skip;
    if (!(input == 0x10))
        step = 1;
    else
        step = 9;
    do {
        u8 choice;
        menu->selection += (u8)step;
        menu->selection %= 9U;
        choice = menu->selection;
        skip = 0;
        if (choice > 0 && choice < 4) {
            if (menu->available[0] == 0 || mode == 1)
                skip = 1;
        } else if (choice >= 5 && choice < 8) {
            if (menu->available[1] == 0 || mode == 1)
                skip = 1;
        } else if (choice == 8) {
            skip = 1;
        }
    } while (skip == 1);
}
