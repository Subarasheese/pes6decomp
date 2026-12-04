/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_prize_payments.h"
extern u16 func_00AEB030(u8 opponent);
void func_00B21620(u8 goals, u8 conceded, u8 opponent, u8 scoringGoals) {
    s32 win = 0, draw = 0;
    func_00227FC0();
    D_003EAE18 = 0;
    D_003EAE14 = 0;
    switch ((u8)func_00226710()) {
    case 28:
        win = 1000;
        draw = 500;
        break;
    case 32:
        win = 800;
        draw = 400;
        break;
    case 29:
        win = 1000;
        draw = 500;
        break;
    case 33:
        win = 800;
        draw = 400;
        break;
    case 30:
    case 34:
        win = (u16)func_00AEB030(opponent);
        draw = win / 2;
        break;
    case 39:
        win = 1200;
        draw = 500;
        break;
    case 36:
    case 37:
        win = 1000;
        draw = 500;
        break;
    case 38:
        win = 1600;
        draw = 500;
        break;
    }
    if (goals > conceded)
        D_003EAE18 = win;
    else if (goals < conceded) {
        D_003EAE18 = 0;
        D_003EAE1C = 0;
    } else
        D_003EAE18 = draw;
    switch ((u8)func_00229970()) {
    case 0:
        D_003EAE14 = scoringGoals * 50;
        break;
    case 1:
        D_003EAE14 = scoringGoals * 20;
        break;
    default:
        D_003EAE14 = 0;
        return;
    }
    D_003EAE1C = D_003EAE18 + D_003EAE14;
    creditCompetitionPrize();
}
