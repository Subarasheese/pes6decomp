#ifndef PES6_LOBBY_RANKING_WIDGETS_H
#define PES6_LOBBY_RANKING_WIDGETS_H

#include "types.h"

typedef struct {
    void *widget;
    u8 active, highlighted, reserved06[2];
} RankingWidget;
typedef struct {
    s32 parent;
} RankingWidgetOwner;
typedef struct {
    u8 reserved00[0x10];
    RankingWidget items[2];
    RankingWidgetOwner *owner;
} RankingWidgetPair;

#endif
