/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
extern u8 func_00229010(u8 index), func_0022BC60(u8 index);
extern void func_0094A120(s32 kind, u8 team, u16 player, u16 record, u8 slot);

void func_0094A7F0(s32 kind, u8 index) {
    s32 i;
    u8 team;
    switch (kind) {
    case 0x0:
    case 0x1:
    case 0x7:
    case 0xb:
    case 0xd:
    case 0xf:
    case 0x10:
    case 0x12:
    case 0x14:
    case 0x16:
    case 0x18:
    case 0x1a:
    case 0x1c:
    case 0x1e:
    case 0x20:
    case 0x22:
    case 0x24:
    case 0x25:
    case 0x28:
    case 0x29:
    case 0x2c:
    case 0x2e:
    case 0x2f:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x36:
    case 0x38:
        team = func_00229010(index);
        break;
    default:
        team = func_0022BC60(index);
        break;
    }
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        u16 player = func_00224BC0(team, (u8)i);
        if (player) {
            u16 record = func_0094B600(player, team);
            func_0094A120(kind, team, player, record, (u8)i);
        }
    }
}
