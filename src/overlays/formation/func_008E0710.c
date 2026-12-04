/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern s32 func_008D90A0(s32 cursor);
extern void func_008D7AE0(FormationDiagram *, u8 active);
extern void func_008E1420(FormationLegend *, s32 enabled);

s32 func_008E0710(FormationSelection *selection, s32 cursor) {
    if (!selection)
        return 0;
    switch (func_008D90A0(cursor) & 0x1660) {
    case 0x40:
        return 1;
    case 0x20:
        return 2;
    case 0x400:
        SD_call(0x8400f803);
        selection->active++;
        selection->active &= 3;
        func_008D7AE0(&selection->pages.pitch.diagram, selection->active);
        return 4;
    case 0x200:
        SD_call(0x8400f803);
        selection->active += 4;
        selection->active--;
        selection->active &= 3;
        func_008D7AE0(&selection->pages.pitch.diagram, selection->active);
        return 4;
    case 0x1000:
        SD_call(0x8400f803);
        selection->displayMode++;
        selection->displayMode %= 3;
        if (selection->displayMode == 2)
            func_008E1420(&selection->pages.pitch.legend, 1);
        else
            func_008E1420(&selection->pages.pitch.legend, 0);
        return 6;
    default:
        return 0;
    }
}
