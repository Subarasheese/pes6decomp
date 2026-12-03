#ifndef PES6_MENU_RATINGS_H
#define PES6_MENU_RATINGS_H

#include "pes6/menu_window.h"
#include "pes6/widget_position.h"

typedef struct MenuRatings MenuRatings;
typedef struct {
    s32 value;
    MenuWindow *label;
    void *sprites[2];
} MenuRatingValue;

typedef struct {
    MenuRatings *panel;
    s32 style, kind, attribute, highlighted;
    u8 visible, reserved15[3];
    MenuWindow *window;
    MenuWindow *spriteOwner;
    MenuWindow *label;
    void *indicator;
    MenuWindow *markers[2];
    MenuRatingValue values[2];
} MenuRatingRow;

enum {
    RATING_ABILITY, RATING_SPECIAL_ABILITY, RATING_PLAYABLE_POSITION, RATING_REGISTERED_POSITION,
    RATING_INJURY_TOLERANCE, RATING_FAVORED_SIDE, RATING_TEXT, RATING_HIDDEN
};

struct MenuRatings {
    s32 mode, side;
    s16 selected;
    u8 showSelected, reserved0b;
    f32 rowHeight;
    const u8 *params[2];
    MenuWindow *window;
    s16 count;
    u8 reserved1e[2];
    MenuRatingRow *rows;
};

typedef char check_menu_rating_row[sizeof(MenuRatingRow) == 0x50 ? 1 : -1];
typedef char check_menu_ratings[sizeof(MenuRatings) == 0x24 ? 1 : -1];

void func_002E4D60(MenuRatings *panel, s32 side, const u8 *params);
void func_002E4DF0(MenuRatings *panel);
MenuRatingRow *func_002E4EA0(MenuRatings *panel, s32 index);
MenuRatings *func_002E4FD0(s32 mode, const WidgetPosition *bounds, s32 count);
void func_002E5150(MenuRatingRow *row, const WidgetPosition *position);
void func_002E5430(MenuRatingRow *row);
void func_002E5A90(MenuRatingRow *row, s32 side);
void func_002E57D0(MenuRatingRow *row, s32 highlight), func_002E58D0(MenuRatingRow *row, s32 visible);
void func_002E56A0(MenuRatingRow *row, s32 kind, s32 value);
void func_002E5A20(MenuRatingRow *row, f32 depth), func_002E5A30(MenuRatingRow *row);
void func_002E5A40(MenuRatingRow *row, MenuRatings *panel);

static inline s32 clampRatingIndex(s32 value, s32 lower, s32 upper)
{
    return value > upper ? upper : (value < lower ? lower : value);
}

static inline MenuRatingRow *menuRatingRow(MenuRatings *panel, s32 index)
{
    if (!panel)
        return 0;
    index = clampRatingIndex(index, 0, panel->count - 1);
    return &panel->rows[index];
}

static inline const u8 *ratingPlayerForSide(const MenuRatings *panel, s32 side)
{
    const u8 *const *slot = panel->params + side;
    return *slot;
}

static inline s32 readRatingValue(const MenuRatingRow *row, s32 side)
{
    return row->values[side].value;
}

static inline void setMenuRatingValue(MenuRatingRow *row, s32 side, s32 value)
{
    if (row && (row->panel->mode != 2 || side != 1)) {
        row->values[side].value = value;
        func_002E5A90(row, side);
    }
}

#endif
