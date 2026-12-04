#ifndef PES6_FORMATION_MENU_H
#define PES6_FORMATION_MENU_H

#include "pes6/formation_plan.h"

enum { FORMATION_SIDES = 2 };

typedef struct {
    f32 x, y, shift, scale;
} FormationWindowLayout;

typedef struct {
    u8 base[32], mode, field21, option, flags, slots[11], reserved2F;
    void *cursor;
    u8 selected, reserved35[15];
    void *layers[7], *reserved60, *windows[3], *markers[11], *labels[11], *icons[11], *controls[3],
        *children[4], *overlay, *diagram;
} FormationDiagram;

typedef struct {
    u8 active, reserved01[3];
    void *resources[7];
} FormationGroup;

typedef struct {
    FormationGroup group;
    u8 visible, count, enabled, reserved;
    void *items[14], *animation, *caption, *cursor;
} FormationLegend;

typedef struct {
    u8 menuGroup[32], enabled[16];
    void *layers, *animation, *name, *value;
    void *items[16], *separator, *labels[16];
} FormationList;

typedef struct {
    u8 field00, flags[12], reserved0D[3];
    u8 display[32];
    void *group, *animation, *text, *labels[12];
} FormationPage;
/* The legend starts 0xbc bytes after the list. Its first two words share storage
 * with the last two label slots cleared by the list reset. */
typedef struct {
    u8 side, first, second, active;
    union { u8 reserved04[4]; const void *layout; };
    union { u8 mode; s8 displayMode; };
    union {
        u8 reserved09[15];
        struct { u8 labelMasks[14], reserved17; };
    };
    union {
        FormationList list;
        struct {
            u8 prefix[0xbc];
            FormationLegend legend;
            FormationDiagram diagram;
        } pitch;
    } pages;
} FormationSelection;

typedef struct {
    u8 selection, reserved01;
    u16 delay;
    u8 page[0x3c];
} FormationConfirmation;

typedef struct FormationMenuTeam {
    u8 side;
    union {
        u8 reserved01[0x18];
        struct { u8 reservedToSavedFlag[0x17], hasSavedOptions; };
        struct { u8 reserved01_15[0x15], dialogPhase, reserved17[2]; };
    };
    u8 selection;
    union {
        u8 reserved1A[0x208 - 0x1a];
        struct { u8 listMode, reservedToExtra[8], hasExtraAction, reservedToHint[5], hintVisible; };
        struct { u8 reservedToChanged[2], opponentChanged; };
        struct { u8 reservedToReviewFlags[0x53 - 0x1a], reviewFlags[14]; };
        struct { u8 reserved1A_5a[0x5B - 0x1A], instructionLock; };
    };
    FormationOptions options;
    union {
        u8 panel[0x24c4 - 0xb0c];
        struct { u8 reservedToActions[8], actionCount, reservedB15, actions[10], reservedToCallbacks[0xc14 - 0xb20]; void (*onPlayer)(struct FormationMenuTeam *, s32); struct FormationMenuTeam *onPlayerContext; void (*onClose)(struct FormationMenuTeam *); struct FormationMenuTeam *onCloseContext; };
        struct { u8 reservedToMessage[0x1ca8 - 0xb0c], messagePanel[0x1d80-0x1ca8], summaryPanel[12], hintPanel[0x1e64-0x1d8c]; };
        struct { u8 reservedToProfilePanel[0x2168 - 0xb0c], profilePanel[0x24c4 - 0x2168]; };
        struct { u8 reservedToLineupPanel[0x1ef4 - 0xb0c], lineupPanel[0x24c4 - 0x1ef4]; };
        struct { u8 reservedToConfirmation[0x2484 - 0xb0c]; FormationConfirmation confirmation; };
        struct { u8 reservedToTacticsPanel[0x129c - 0xb0c], tacticsPanel[0x24c4 - 0x129c]; };
        struct { u8 playerList[0xf8c - 0xb0c], playerDetail[0x24c4 - 0xf8c]; };
    };
    union {
        u8 list[0x3224 - 0x24c4];
        struct { u8 reservedToOpponentPanel[0x2b0c - 0x24c4], opponentPanel[0x321c - 0x2b0c]; FormationOptions *savedOptions; };
        struct { u8 reservedToPreview[0x254c - 0x24c4]; FormationTactics preview; };
        struct {
            u8 indicator[0x26dc - 0x24c4];
            FormationSelection selector;
            u8 reservedSelection[0x3220 - 0x26dc - sizeof(FormationSelection)];
            struct FormationMenuTeam *opponent;
        };
    };
} FormationMenuTeam;
typedef char assert_formation_menu_team_size[sizeof(FormationMenuTeam) == 0x3224 ? 1 : -1];


typedef struct {
    u8 reserved00[8];
    void *layout;
    u8 reserved0c[4];
    void *marker;
} FormationSelectionDisplay;

typedef struct {
    u8 reserved00[0x19], selection, firstCount, secondCount, enabled[8];
    u8 reserved24[0x6b4 - 0x24];
    FormationSelectionDisplay display;
} FormationSelectionPanel;

u8 func_008E0990(FormationSelection *selection, s32 index);
void func_008E09A0(FormationSelection *selection, s32 index, s32 enabled);
const u8 *func_008E0A20(const FormationSelection *selection);
u8 func_008E1B90(FormationList *list, s32 index);
void func_008E1BA0(FormationList *list, s32 index, s32 enabled);
void func_008E1C30(FormationList *list, s32 index, u8 mask);
void func_008C5D40(void *), func_008C5D70(void *);
void func_008C5DF0(void *, s32, s32, const void *);
void func_008C59E0(void *, const char *);
void func_008C57D0(void *, const void *, const char *, s32);
void *func_008C1490(s32, const void *), *func_008C13D0(void *, s32, const char *);
void func_001D7D80(void *, s16);
void func_008D80C0(FormationDiagram *);
void func_008D8210(FormationDiagram *, s32, const void *, s32, u8);
void func_008E16C0(FormationLegend *), func_008E1660(FormationLegend *);
void func_008E1EF0(FormationList *), func_008E1E50(FormationList *);
void func_008B2E50(FormationMenuTeam *, const FormationTactics *);
void func_008B3050(FormationMenuTeam *team, FormationOptions *options);
void func_008C5230(FormationWindowLayout *, s32, s32);

static inline void resetFormationList(FormationList *list) {
    s32 i;
    list->layers = 0;
    list->animation = 0;
    list->name = 0;
    list->value = 0;
    for (i = 0; i < 16; i++) {
        list->enabled[i] = 1;
        list->items[i] = 0;
        list->labels[i] = 0;
    }
    list->separator = 0;
    func_008C5D40(list->menuGroup);
}

static inline void resetFormationLegend(FormationLegend *page) {
    s32 i;
    for (i = 0; i < 14; i++)
        page->items[i] = 0;
    page->enabled = 1;
    page->visible = 1;
    page->count = 11;
    page->animation = 0;
    page->caption = 0;
    page->cursor = 0;
    func_008C5D40(&page->group);
}

static inline void resetFormationPage(FormationPage *page) {
    s32 i;
    for (i = 0; i < 12; i++) {
        page->flags[i] = 0;
        page->labels[i] = 0;
    }
    page->group = 0;
    page->text = 0;
    page->animation = 0;
    func_008C5D40(page->display);
}

#endif
