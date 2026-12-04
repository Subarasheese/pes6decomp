/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_transfer_list.h"
#include "pes6/player_params_access.h"
#include "pes6/player_record_lookup.h"
extern s32 func_00AFE370(u16 player), func_0096E440(u16 player);
extern void *func_001C48E8(void *dest, s32 fill, u32 size);
s32 func_00B24220(s32 preset) {
    s32 count = 0;
    s32 roles;
    u16 player;
    const Pes6EditPlayerParams *params;
    func_001C48E8(D_00B8C760, 0, sizeof(D_00B8C760));
    for (player = 1; player <= 0x80b7; ++player) {
        if (player > 0x12b0 && player < 0x7000)
            player = 0x7000;
        if (player >= 0x7020 && player < 0x8000)
            player = 0x8000;
        params = func_00970870(player);
        if (!params || func_00221500(player) == 1)
            continue;
        switch (preset) {
        case 0:
            if (params->cf && (s32)params->balance >= 85 && (s32)params->sPassAcc >= 72 &&
                (s32)params->heading >= 75 && params->postPlayer &&
                (s32)params->height + 148 >= 185) {
                break;
            }
            continue;
        case 1:
            roles = 0;
            if (params->dm)
                ++roles;
            if (params->cm)
                ++roles;
            if (params->sm)
                ++roles;
            if (params->am)
                ++roles;
            if (params->cf)
                ++roles;
            if (params->wg)
                ++roles;
            if (params->ss)
                ++roles;
            if (params->wb)
                ++roles;
            if (params->cwp)
                ++roles;
            if (params->cbt)
                ++roles;
            if (params->sb)
                ++roles;
            if (roles >= 5) {
                break;
            }
            continue;
        case 2:
            if (params->cf && (s32)params->attack >= 85 && (s32)params->response >= 80 &&
                (s32)params->shotAcc >= 85 && (s32)params->shotTec >= 80) {
                break;
            }
            continue;
        case 3:
            if ((params->sb || params->sm) && (s32)params->attack >= 70 &&
                (s32)params->dribAcc >= 80 && (s32)params->lPassAcc >= 80 &&
                (s32)params->stamina >= 80 && (s32)params->speed >= 80) {
                break;
            }
            continue;
        case 4:
            if ((params->am || params->cm || params->dm) && (s32)params->sPassAcc >= 84 &&
                (s32)params->lPassAcc >= 81 && (s32)params->dribAcc >= 75 &&
                (s32)params->shotAcc >= 70 && (params->playmaking || params->passing)) {
                break;
            }
            continue;
        case 5:
            if ((params->am || params->ss) && (s32)params->attack >= 72 &&
                (s32)params->stamina >= 85 && (s32)params->shotAcc >= 69 &&
                (s32)params->aggress >= 70 && params->reaction) {
                break;
            }
            continue;
        case 6:
            if ((params->cm || params->dm) && (s32)params->attack >= 60 &&
                (s32)params->defence >= 68 && (s32)params->stamina >= 85 &&
                (s32)params->balance >= 77 && (s32)params->sPassAcc >= 76 &&
                (s32)params->sPassSpe >= 73) {
                break;
            }
            continue;
        case 7:
            if (!params->gk && (s32)params->defence >= 78 && (s32)params->balance >= 80 &&
                (s32)params->speed >= 78) {
                break;
            }
            continue;
        case 8:
            if ((params->cbt || params->cwp) && (s32)params->defence >= 78 &&
                (s32)params->mental >= 68 && params->defensiveLineControl) {
                break;
            }
            continue;
        case 9:
            if ((params->sb || params->wb) && (s32)params->attack >= 70 &&
                (s32)params->stamina >= 82 && (s32)params->speed >= 80 &&
                (s32)params->aggress >= 75) {
                break;
            }
            continue;
        case 10:
            if (!params->gk && (s32)params->defence >= 80 && (s32)params->balance >= 87 &&
                (s32)params->jump >= 70 && (s32)params->height + 148 >= 186) {
                break;
            }
            continue;
        case 11:
            if (params->gk && (s32)params->defence >= 80 && (s32)params->balance >= 80 &&
                (s32)params->response >= 75 && (s32)params->jump >= 75 &&
                (s32)params->gkAbil >= 85) {
                break;
            }
            continue;
        case 12:
            if ((s32)params->speed >= 88 && (s32)params->accel >= 82 &&
                (s32)params->dribSpe >= 78 && (s32)params->agility >= 84 &&
                (s32)params->aggress >= 70) {
                break;
            }
            continue;
        case 13:
            if ((s32)params->curling >= 80 && (s32)params->fk >= 85 && (s32)params->shotAcc >= 70) {
                break;
            }
            continue;
        }
        if (func_00AFE370(player) && func_0096E440(player))
            D_00B8C760[count++] = player;
    }
    return count;
}
