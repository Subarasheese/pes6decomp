/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/club_roster.h"

extern u16 func_00225680(u8 slot);
extern void func_0095F7C0(u16 source, u16 saved);
extern void func_00985210(u16 saved, u8 slot);

void func_009855E0(u16 saved, u8 slot) {
    if (saved == SAVED_FIRST || saved == SAVED_FIRST + 1) {
        if (slot < 80) {
            u16 source = func_00225680(slot);
            if (func_00237530(saved) && source != 0xffff) {
                func_0095F7C0(source, saved);
                func_00985210(saved, slot);
            }
        }
    }
}
