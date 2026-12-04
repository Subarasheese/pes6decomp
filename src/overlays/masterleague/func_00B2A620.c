/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern f32 func_00151CF0(f32 limit);
void func_00B2A620(u16 *players, u16 count) {
    s16 i, choice;
    u16 old;
    for (i = count - 1; i > 0; --i) {
        choice = (s16)((float)(i + 1) * func_00151CF0(1.0f));
        old = players[i];
        players[i] = players[choice];
        players[choice] = old;
    }
}
