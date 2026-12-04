/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_seed_draw.h"

extern void *func_00229460(void);
extern u8 func_00229A70(void);
extern s32 func_00230410(void), func_00236CF0(u8 stage);
extern s32 func_00976560(u8 event);
extern void func_002298F0(s32 value);

void func_00938CA0(void) {
    u8 stage = func_00229A70();
    void *league = func_00229460();
    LeagueSeedDraw *draw = func_002293F0();
    u8 group;
    u8 first, second;
    s32 homeSlot, awaySlot, otherHomeSlot, otherAwaySlot;
    u8 firstHome, firstAway, secondAway, secondHome;
    if (!league)
        return;
    if (!draw)
        return;
    if (!(D_003E77B0->flags & 0x1000000ULL))
        return;
    if (func_00230410() != 1)
        return;
    switch (stage) {
    case 0:
        group = 0;
        break;
    case 1:
        group = 1;
        break;
    case 2:
        group = 2;
        break;
    case 3:
        group = 3;
        break;
    default:
        group = 0;
        break;
    }
    first = func_00236680(group);
    second = func_00236680(4);
    if (func_00236CF0(group) != 1)
        return;
    homeSlot = draw->offsets[0xe + first];
    awaySlot = draw->offsets[0xf + first];
    otherHomeSlot = draw->offsets[second];
    otherAwaySlot = draw->offsets[second + 1];
    firstHome = draw->teams[homeSlot];
    firstAway = draw->teams[awaySlot];
    secondHome = draw->teams[otherHomeSlot];
    secondAway = draw->teams[otherAwaySlot];
    draw->offsets[0xe + first] = draw->offsets[second];
    draw->offsets[0xf + first] = draw->offsets[second + 1];
    draw->offsets[second] = homeSlot;
    draw->offsets[second + 1] = awaySlot;
    D_003E77B0->flags &= ~0x1000000;
    if (func_00225B20(firstHome) == 1 || func_00225B20(firstAway) == 1) {
        func_00976560(5);
        func_002298F0(1);
    } else if (func_00225B20(secondHome) == 1 || func_00225B20(secondAway) == 1) {
        func_00976560(4);
        func_002298F0(0);
    }
}
