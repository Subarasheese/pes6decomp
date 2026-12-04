/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_event_camera.h"
#include "pes6/match_squad_field.h"

extern const SquadByteField D_00592A55[2][32];
extern u16 D_003EA8C4, D_00CBCB34[];
extern u8 D_00CBCB36[], D_00CBCB37[];
extern s32 func_00C97580(void);
extern void func_002BC2B0(void), func_002BB8F0(f32 duration), func_00272370(s32 mode);

static inline s32 actorInCameraRange(const Pes6MatchPlayer *player, const Pes6MatchPlayer *ball) {
    s32 dx = (s32)(player->x - ball->x);
    s32 dz = (s32)(player->z - ball->z);
    return dx * dx + dz * dz <= 1536 * 1536;
}

static inline s32 actorCameraCondition(const Pes6MatchPlayer *player) {
    return D_00592A55[player->team][player->slot].value;
}

void func_00C96520(void) {
    const Pes6MatchPlayer *actor, *ball;
    actor = cameraEventActor();
    ball = Pes6MatchPlayers;
    if ((u8)Pes6MatchFlow_GetState(3) != 3)
        return;
    switch (D_00CBCB36[0]) {
    case 1:
    case 2:
    case 3:
    case 6:
        if ((D_00CBCB37[0] == 27 || D_00CBCB37[0] == 9) && func_00BBB8C0(2) == 0) {
            D_00592740[0] = 8;
        } else if (func_00C97580() == 1 && func_00BBB8C0(10) < 8 &&
                   actorCameraCondition(actor) != 2 && !(D_00CBCB34[0] & 0x80)) {
            switch (D_00CBCB37[0]) {
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 26:
            case 27:
            case 18:
                if (D_00CBCB34[0] & 0x400)
                    D_00592740[0] = 4;
                else
                    D_00592740[0] = 21;
                break;
            default:
                D_00592740[0] = 4;
                break;
            }
        } else if (D_00CBCB34[0] & 0x400) {
            D_00592740[0] = 4;
        } else if (func_00BBB8C0(10) < 6 && actorInCameraRange(actor, ball) &&
                   actorCameraCondition(actor) != 2) {
            D_00592740[0] = 1;
        } else {
            D_00592740[0] = 21;
        }
        break;
    case 9:
        D_00592740[0] = 21;
        break;
    case 5:
        if (D_00CBCB37[0] == 21) {
            if (func_00BBB8C0(3) == 0)
                D_00592740[0] = 10;
            else
                D_00592740[0] = 12;
        } else if (D_00CBCB37[0] == 22) {
            if (func_00BBB8C0(3) == 0)
                D_00592740[0] = 10;
            else
                D_00592740[0] = 12;
        } else {
            D_00592740[0] = 12;
        }
        break;
    case 7:
        if (D_00CBCB37[0] == 31 || (func_00BBB8C0(2) == 0 && !(D_00CBCB34[0] & 0x400)))
            D_00592740[0] = 20;
        else
            D_00592740[0] = 17;
        break;
    case 8:
        switch (func_00BBB8C0(3)) {
        case 0:
            D_00592740[0] = 13;
            break;
        case 1:
        case 2:
        default:
            D_00592740[0] = 16;
            break;
        }
        break;
    case 4:
        if (func_00BBB8C0(2) == 0)
            D_00592740[0] = 23;
        else
            D_00592740[0] = 9;
        break;
    }
    func_002BC2B0();
    func_002BB8F0(10.0f);
    D_003EA8C4 = 0;
    func_00272370(1);
}
