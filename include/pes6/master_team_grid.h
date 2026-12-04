#ifndef PES6_MASTER_TEAM_GRID_H
#define PES6_MASTER_TEAM_GRID_H

#include "pes6/league_cursor.h"
#include "pes6/league_navigation.h"

enum {
    MASTER_GRID_COLUMNS = 8,
    MASTER_GRID_CELLS = 16,
    MASTER_GRID_CLUBS = 72,
    MASTER_GRID_LAST_CLUB_GROUP = 4,
    MASTER_GRID_SPECIAL_GROUP = 5
};
typedef struct {
    void *resources[2];
    u8 reserved08[0x138 - 8];
    void *name, *frame, *gridFrame;
    u8 selection, reserved145[3];
    s32 result;
    u16 teamId;
    u8 reserved14e[2];
    s32 group;
    void *container, *badges[MASTER_GRID_CELLS], *divisionName;
    LeagueCursor *cursor;
} MasterTeamGrid;
typedef char check_master_team_grid_size[sizeof(MasterTeamGrid) == 0x1a0 ? 1 : -1];
extern MasterTeamGrid *func_00B68690(void), *D_003EAEE4;
extern void func_00B67530(u8 selection), func_00B67360(void), func_00B67990(void),
    func_00B67BF0(void), func_00B67C50(void), func_00B68150(void), func_00B681C0(void);
extern s32 func_00B67CB0(void), func_00B67D10(void), func_00B67D70(void), func_00B67E40(void),
    func_00B67F10(void), func_00B67FE0(void), func_00B680B0(void), func_00B680F0(void),
    func_00B68190(void);
extern u8 func_00B68260(u16 team), func_00B683B0(u16 team);
extern u16 func_00B685C0(u8 selection);
extern s32 SD_call(s32 sound), Pes6Settings_Get_B04_b5_w1(void);

static inline s32 specialTeamCount(void) {
    return Pes6Settings_Get_B04_b5_w1() ? 4 : 3;
}
static inline s32 specialTeamOffset(void) {
    return Pes6Settings_Get_B04_b5_w1() ? 0 : 4;
}

#endif
