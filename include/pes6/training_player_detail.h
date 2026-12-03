#ifndef PES6_TRAINING_PLAYER_DETAIL_H
#define PES6_TRAINING_PLAYER_DETAIL_H

#include "pes6/menu_ratings.h"
#include "pes6/training_menu_labels.h"
#include "pes6/training_menu_layers.h"
#include "pes6/widget_position.h"

typedef struct {
    void **sprites;
    struct List *owner;
    s32 count, current;
    void *label, *textures;
    u32 reserved18;
} TrainingSpriteGroup;

typedef struct {
    TrainingMenuLabels primary;
    void *work;
    u8 reserved18[0x10];
    TrainingMenuLabels labels;
    TrainingSpriteGroup primarySprites;
    u32 reserved58;
    TrainingSpriteGroup secondarySprites, flags, positions;
    TrainingMenuLayers layers;
    u8 reservedc0[8];
    s32 page;
    void *primaryWidget, *secondaryWidget;
    MenuRatings *ratings;
    s32 ratingsPage;
    void *pageWidget, *pageLabel;
} TrainingPlayerDetail;

typedef char check_training_player_detail_size[sizeof(TrainingPlayerDetail) == 0xe4 ? 1 : -1];
extern TrainingPlayerDetail D_00CFF7D0;

extern void *func_00CED0D0(void);
extern void func_00CE80E0(s32 selectedTeam), func_00CE82E0(s32 page);
extern void func_00CE5BE0(void);
extern s32 func_00CE59C0(void), func_00CE7DA0(void);
extern u8 *func_00CE5A50(void);
extern s32 func_001D7A20(void *widget, WidgetPosition *position, u16 anchor);
extern void *func_002E45B0(s32 mode, const WidgetPosition *bounds);

void func_00CED930(TrainingSpriteGroup *group, const WindowBounds *bounds, s32 index);
s32 func_00CED6A0(TrainingSpriteGroup *group, s32 slot, s32 country);

#endif
