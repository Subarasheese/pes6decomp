/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_choice.h"

extern void *func_0096DB90(u32 bytes), *func_001C48E8(void *dest, s32 fill, u32 size);
extern void func_009B7CA0(void), func_001D5F80(s32 resource);
void func_009B7F30(void) {
    if (!D_003EA9B0) {
        if (!D_003EA9B0) {
            LeagueChoice *page = func_0096DB90(sizeof(*page));
            D_003EA9B0 = page;
            func_001C48E8(page, 0, sizeof(*page));
        }
        func_009B7CA0();
        func_001D5F80(0x102a0);
    }
}
