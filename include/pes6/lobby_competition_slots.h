#ifndef PES6_LOBBY_COMPETITION_SLOTS_H
#define PES6_LOBBY_COMPETITION_SLOTS_H
#include "pes6/lobby_competition_teams.h"

struct CompetitionEntry {
    s32 status;
    u8 reserved04[0x2C];
    s32 value30, value34, value38;
    u8 reserved3C[0x108];
    s32 value144;
    char description[0x94];
    s32 value1dc;
    s8 field1e0, field1e1;
    u8 reserved1e2[6];
    u8 changed;
};
typedef struct CompetitionEntry CompetitionEntry;
typedef struct {
    s32 active;
    union {
        u8 reserved04[0x24];
        struct {
            void *window, *cursor;
            u8 reserved0c[0x18];
            void *frame;
        };
    };
    CompetitionEntry *entries[3];
    s32 selection;
    CompetitionTeamCursorBounds boxes[3];
    f32 depth[3];
    CompetitionTeamCursorBounds normal, selected;
    s8 visible, enabled, opacity, dirty;
} CompetitionSlots;

typedef char check_competition_slots_size[sizeof(CompetitionSlots) == 0x98 ? 1 : -1];

typedef struct {
    s32 state;
    CompetitionSlots *slots;
} CompetitionMenu;

extern s32 D_00A7DB70[];
extern CompetitionMenu *D_00A7DB78[];
extern s32 func_0099EA40(const CompetitionSlots *slots);
extern s32 func_009BD440(const CompetitionMenu *menu);
extern s8 *func_009BD5E0(const CompetitionMenu *menu), *func_0099F5B0(void);
extern s32 func_0099F4D0(void), func_0099F900(s32 selection);
extern s32 func_009BD780(const CompetitionMenu *menu, s32 index, const char *text);
extern s32 func_009BD940(const CompetitionMenu *menu, s32 index, const char *text);
extern s32 func_0099F660(s32 index, const char *text), func_0099F7B0(s32 index, const char *text);

typedef struct {
    u8 reserved00[0xfc];
    s8 valueFC, valueFD;
    u8 reservedFE[2], changed;
} CompetitionSelection;

#endif
