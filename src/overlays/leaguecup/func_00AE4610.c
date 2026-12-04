/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_order.h"
#include "pes6/league_player_discipline.h"
static const u8 cupSeedsFor1[1] __attribute__((aligned(8))) = {0};
static const u8 cupSeedsFor2[2] __attribute__((aligned(8))) = {0, 1};
static const u8 cupSeedsFor3[3] __attribute__((aligned(8))) = {2, 0, 1};
static const u8 cupSeedsFor4[4] __attribute__((aligned(8))) = {0, 1, 2, 3};
static const u8 cupSeedsFor5[5] __attribute__((aligned(8))) = {0, 3, 4, 1, 2};
static const u8 cupSeedsFor6[6] __attribute__((aligned(8))) = {0, 5, 1, 2, 3, 4};
static const u8 cupSeedsFor7[7] __attribute__((aligned(8))) = {6, 0, 1, 2, 3, 4, 5};
static const u8 cupSeedsFor8[8] __attribute__((aligned(8))) = {0, 1, 2, 3, 4, 5, 6, 7};
static const u8 cupSeedsFor9[9] __attribute__((aligned(16))) = {0, 1, 2, 3, 4, 5, 8, 6, 7};
static const u8 cupSeedsFor10[10] __attribute__((aligned(16))) = {0, 1, 4, 5, 6, 9, 2, 3, 7, 8};
static const u8 cupSeedsFor11[11] __attribute__((aligned(16))) = {0, 1, 4, 5, 10, 2, 3, 6, 7, 8, 9};
static const u8 cupSeedsFor12[12]
    __attribute__((aligned(16))) = {0, 5, 6, 11, 1, 2, 3, 4, 7, 8, 9, 10};
static const u8 cupSeedsFor13[13]
    __attribute__((aligned(16))) = {0, 5, 6, 1, 2, 3, 4, 7, 8, 9, 10, 11, 12};
static const u8 cupSeedsFor14[14]
    __attribute__((aligned(16))) = {0, 7, 1, 2, 3, 4, 5, 6, 8, 9, 10, 11, 12, 13};
static const u8 cupSeedsFor15[15]
    __attribute__((aligned(16))) = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14};
static const u8 cupSeedsFor16[16]
    __attribute__((aligned(16))) = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
static const u8 cupSeedsFor17[17]
    __attribute__((aligned(16))) = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 15, 16, 13, 14};
static const u8 cupSeedsFor18[18]
    __attribute__((aligned(16))) = {0, 1, 2, 3, 4, 7, 8, 9, 10, 11, 12, 13, 16, 17, 5, 6, 14, 15};
static const u8 cupSeedsFor19[19] __attribute__((aligned(16))) = {
    0, 1, 2, 3, 4, 7, 8, 9, 10, 13, 14, 17, 18, 5, 6, 11, 12, 15, 16};
static const u8 cupSeedsFor20[20] __attribute__((aligned(16))) = {
    0, 1, 4, 5, 8, 9, 10, 11, 14, 15, 18, 19, 2, 3, 6, 7, 12, 13, 16, 17};
static const u8 *cupSeedOrders[20] = {cupSeedsFor1,  cupSeedsFor2,  cupSeedsFor3,  cupSeedsFor4,
                                      cupSeedsFor5,  cupSeedsFor6,  cupSeedsFor7,  cupSeedsFor8,
                                      cupSeedsFor9,  cupSeedsFor10, cupSeedsFor11, cupSeedsFor12,
                                      cupSeedsFor13, cupSeedsFor14, cupSeedsFor15, cupSeedsFor16,
                                      cupSeedsFor17, cupSeedsFor18, cupSeedsFor19, cupSeedsFor20};
extern s32 func_00226710(void);
extern void func_002332F0(void);
void func_00AE4610(void) {
    CupOrder *order;
    CupSetup *setup;
    CupTeams *teams;
    const u8 *positions;
    u8 seeds[20];
    u8 slot, team, i;
    s32 count;
    order = func_0022C1E0();
    setup = func_00229460();
    teams = func_002293F0();
    if (!order)
        return;
    if (!setup)
        return;
    if (!teams)
        return;
    if (!func_00230380())
        return;
    func_002332F0();
    {
        u8 teamCount = teams->count;
        if (teamCount > 20)
            teamCount = 20;
        count = (u8)teamCount;
    }
    for (i = 0; i < (s32)count; ++i)
        seeds[i] = teams->teams[teams->stageSlots[i]];
    func_00226710();
    if (count > 0 && count <= 20)
        positions = cupSeedOrders[count - 1];
    for (i = 0; i < (s32)count; ++i)
        order->positions[positions[i]] = seeds[i];
    for (team = 0; team < 80; ++team)
        for (slot = 0; slot < 32; ++slot) {
            SavedTeamPlayer *player = func_00224E20(team, slot);
            if (!player)
                return;
            player->total04 = 0;
            player->packedStat08.fields.total = 0;
            player->packedStat0A.fields.total = 0;
            func_0093D880(team, slot, func_00226710());
        }
}
