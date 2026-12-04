/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_order.h"
#include "pes6/league_player_discipline.h"
typedef struct {
    u8 for1Teams[1];
    u8 reserved001[7];
    u8 for2Teams[2];
    u8 reserved00A[6];
    u8 for3Teams[3];
    u8 reserved013[5];
    u8 for4Teams[4];
    u8 reserved01C[4];
    u8 for5Teams[5];
    u8 reserved025[3];
    u8 for6Teams[6];
    u8 reserved02E[2];
    u8 for7Teams[7];
    u8 reserved037[1];
    u8 for8Teams[8];
    u8 for9Teams[9];
    u8 reserved049[7];
    u8 for10Teams[10];
    u8 reserved05A[6];
    u8 for11Teams[11];
    u8 reserved06B[5];
    u8 for12Teams[12];
    u8 reserved07C[4];
    u8 for13Teams[13];
    u8 reserved08D[3];
    u8 for14Teams[14];
    u8 reserved09E[2];
    u8 for15Teams[15];
    u8 reserved0AF[1];
    u8 for16Teams[16];
    u8 for17Teams[17];
    u8 reserved0D1[15];
    u8 for18Teams[18];
    u8 reserved0F2[14];
    u8 for19Teams[19];
    u8 reserved113[13];
    u8 for20Teams[20];
} CupSeedOrders;
static const CupSeedOrders D_00B33380 __attribute__((aligned(16))) = {
    {0},
    {0},
    {0, 1},
    {0},
    {2, 0, 1},
    {0},
    {0, 1, 2, 3},
    {0},
    {0, 3, 4, 1, 2},
    {0},
    {0, 5, 1, 2, 3, 4},
    {0},
    {6, 0, 1, 2, 3, 4, 5},
    {0},
    {0, 1, 2, 3, 4, 5, 6, 7},
    {0, 1, 2, 3, 4, 5, 8, 6, 7},
    {0},
    {0, 1, 4, 5, 6, 9, 2, 3, 7, 8},
    {0},
    {0, 1, 4, 5, 10, 2, 3, 6, 7, 8, 9},
    {0},
    {0, 5, 6, 11, 1, 2, 3, 4, 7, 8, 9, 10},
    {0},
    {0, 5, 6, 1, 2, 3, 4, 7, 8, 9, 10, 11, 12},
    {0},
    {0, 7, 1, 2, 3, 4, 5, 6, 8, 9, 10, 11, 12, 13},
    {0},
    {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14},
    {0},
    {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15},
    {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 15, 16, 13, 14},
    {0},
    {0, 1, 2, 3, 4, 7, 8, 9, 10, 11, 12, 13, 16, 17, 5, 6, 14, 15},
    {0},
    {0, 1, 2, 3, 4, 7, 8, 9, 10, 13, 14, 17, 18, 5, 6, 11, 12, 15, 16},
    {0},
    {0, 1, 4, 5, 8, 9, 10, 11, 14, 15, 18, 19, 2, 3, 6, 7, 12, 13, 16, 17}};

static const u8 *D_00B31900[20] = {
    D_00B33380.for1Teams,  D_00B33380.for2Teams,  D_00B33380.for3Teams,  D_00B33380.for4Teams,
    D_00B33380.for5Teams,  D_00B33380.for6Teams,  D_00B33380.for7Teams,  D_00B33380.for8Teams,
    D_00B33380.for9Teams,  D_00B33380.for10Teams, D_00B33380.for11Teams, D_00B33380.for12Teams,
    D_00B33380.for13Teams, D_00B33380.for14Teams, D_00B33380.for15Teams, D_00B33380.for16Teams,
    D_00B33380.for17Teams, D_00B33380.for18Teams, D_00B33380.for19Teams, D_00B33380.for20Teams};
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
        positions = D_00B31900[count - 1];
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
