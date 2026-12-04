#ifndef PES6_MENU_RATING_ATTRIBUTES_H
#define PES6_MENU_RATING_ATTRIBUTES_H

#include "pes6/menu_ratings.h"
#include "pes6/player_ability_fields.h"

typedef union {
    Pes6PackedAbilities abilities;
    struct {
        u8 reserved00;
        u8 : 4, registeredPosition : 4;
        u8 reserved02[0x1a];
        u8 : 6, injuryTolerance : 2;
        u8 : 6, favoredSide : 2;
    } identity;
} RatingPlayerParams;

extern s32 func_00257000(const Pes6PackedAbilities *params, s32 ability);
extern s32 func_002571B0(const Pes6PackedAbilities *params, s32 ability);
extern void func_002E7360(MenuRatingRow *row), func_002E69E0(MenuRatingRow *row), func_002E6390(MenuRatingRow *row);
extern void func_002E77F0(MenuRatingRow *row, s32 side), func_002E75F0(MenuRatingRow *row, s32 side);
extern void func_002E79A0(MenuRatingRow *row, s32 side), func_002E7BA0(MenuRatingRow *row, s32 limit, s32 side);
extern void func_002E7E50(MenuRatingRow *row);

static inline void readSpecialAbility(MenuRatingRow *row)
{
    s32 first, second;
    if (!row->panel->params[0]) {
        first = 0;
        second = 0;
    } else if (!row->panel->params[1]) {
        first = func_00257000((const Pes6PackedAbilities *)row->panel->params[0], row->attribute);
        second = 0;
    } else {
        first = func_00257000((const Pes6PackedAbilities *)row->panel->params[0], row->attribute);
        second = func_00257000((const Pes6PackedAbilities *)row->panel->params[1], row->attribute);
    }
    row->values[0].value = first;
    row->values[1].value = second;
    func_002E77F0(row, 0);
    func_002E77F0(row, 1);
}

static inline void readRegisteredPosition(MenuRatingRow *row)
{
    s32 first, second;
    if (!row->panel->params[0]) {
        first = 0;
        second = 0;
    } else if (!row->panel->params[1]) {
        first = ((const RatingPlayerParams *)row->panel->params[0])->identity.registeredPosition;
        second = 0;
    } else {
        first = ((const RatingPlayerParams *)row->panel->params[0])->identity.registeredPosition;
        second = ((const RatingPlayerParams *)row->panel->params[1])->identity.registeredPosition;
    }
    row->values[0].value = first;
    row->values[1].value = second;
    func_002E75F0(row, 0);
    func_002E75F0(row, 1);
}

static inline void readInjuryTolerance(MenuRatingRow *row)
{
    s32 first, second;
    if (!row->panel->params[0]) {
        first = 0;
        second = 0;
    } else if (!row->panel->params[1]) {
        first = ((const RatingPlayerParams *)row->panel->params[0])->identity.injuryTolerance;
        second = 0;
    } else {
        first = ((const RatingPlayerParams *)row->panel->params[0])->identity.injuryTolerance;
        second = ((const RatingPlayerParams *)row->panel->params[1])->identity.injuryTolerance;
    }
    row->values[0].value = first;
    row->values[1].value = second;
    func_002E79A0(row, 0);
    func_002E79A0(row, 1);
}

#endif
