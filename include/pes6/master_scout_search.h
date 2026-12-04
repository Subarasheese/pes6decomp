#ifndef PES6_MASTER_SCOUT_SEARCH_H
#define PES6_MASTER_SCOUT_SEARCH_H
#include "types.h"

enum { MASTER_SEARCH_ROLES = 13, MASTER_SEARCH_ABILITIES = 30 };
typedef struct {
    u8 minimum, maximum, expanded, enabled;
} MasterSearchByteRange;
typedef struct {
    u16 minimum, maximum, expanded, enabled;
} MasterSearchSalaryRange;
typedef struct {
    char name[48];
    s32 nameMode;
    u8 roles[MASTER_SEARCH_ROLES], flank, reserved42[2];
    s32 roleMode;
    MasterSearchByteRange height;
    u8 reserved4C[4];
    MasterSearchByteRange age;
    u8 reserved54[4];
    MasterSearchByteRange foot;
    u8 reserved5C[4];
    MasterSearchByteRange abilities[MASTER_SEARCH_ABILITIES];
    u8 reservedD8[4];
    u32 specialAbilities;
    s32 specialMode;
    MasterSearchSalaryRange salary;
    u8 reservedEC[4];
    MasterSearchByteRange contract;
    u8 reservedF4[4];
    u16 nationality;
    u8 reservedFA[2];
    s32 nationalityMode;
    union {
        s32 word;
        u8 selection;
    } current;
} MasterScoutSearch;
typedef char master_scout_search_size_check[sizeof(MasterScoutSearch) == 0x104 ? 1 : -1];

extern u8 *func_00228960(void);
extern s32 func_00B275D0(s32 field);
extern void func_00B277A0(void);
extern s32 func_00B26C10(u16 player), func_00B26810(u16 player);
extern s32 func_00B26700(u16 player), func_00B265F0(u16 player);
extern s32 func_00B257E0(u16 player), func_00B25460(u16 player);
extern s32 func_00B25340(u16 player), func_00B25210(u16 player);

static inline MasterScoutSearch *masterScoutSearch(void)
{
    return (MasterScoutSearch *)func_00228960();
}
#endif
