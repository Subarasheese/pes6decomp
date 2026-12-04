/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player_selection.h"

extern void func_00278280(s32);
extern void func_0099C5D0(void);
extern void func_0099C680(void);
extern u8 D_00591DCC[];
void func_0099B4F0(void) {
    u8 kind;
    s32 index;
    PlayerSelection *slot;
    index = 0;
    slot = D_00592800;
    do {
        kind = slot->kind;
        if (kind == 0xFF) {
            slot->member = 0xFF;
            slot->side = 0xFF;
            slot->slot = 0xFF;
            slot->flag0E = 0;
            slot->player = 0xFF;
            slot->flag0F = 0;
        } else {
            if (kind == 8) {
                slot->state = 0xA;
            }
            if (slot->side == 0) {
                slot->player = (D_00591DCC[0] * 0xB) + 1;
            } else {
                slot->player = 0xC - (D_00591DCC[0] * 0xB);
            }
            if (slot->state == 0) {
                func_00278280(index & 0xFF);
            }
        }
        index += 1;
        ++slot;
    } while (index < 8);
    func_0099C680();
    func_0099C5D0();
}
