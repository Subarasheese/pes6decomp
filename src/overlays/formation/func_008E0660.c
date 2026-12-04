/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_confirmation.h"

extern s32 func_008E13F0(FormationLegend *);
extern u8 func_008E1400(FormationLegend *), func_008E1410(FormationLegend *);
extern void func_008E13E0(FormationLegend *, s32);
extern s32 func_008D3F30(FormationLegendCursor *, s32, s32, u8, u8);

void func_008E0660(FormationSelection *selection, s32 cursor) {
    FormationLegendCursor move;
    if (selection && selection->displayMode == 2) {
        move.cursor = func_008E13F0(&selection->pages.pitch.legend);
        if (func_008D3F30(&move, cursor, 0, func_008E1410(&selection->pages.pitch.legend),
                          func_008E1400(&selection->pages.pitch.legend)) == 3) {
            SD_call(0x8400f802);
            func_008E13E0(&selection->pages.pitch.legend, (u8)move.cursor);
        }
    }
}
