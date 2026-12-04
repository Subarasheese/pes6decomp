#ifndef PES6_MATCH_CARD_PANEL_H
#define PES6_MATCH_CARD_PANEL_H

#include "pes6/match_side_widget.h"

typedef struct {
    void *layout;
    s16 fade[4];
    s32 *group;
    u8 requestChanged : 1, requested : 1, visibilityChanged : 1, visible : 1;
    u8 reserved11[3];
    s32 side, player;
    s8 cards[2], reserved1e[2];
    u8 allocated : 1;
    u8 reserved21[3];
} MatchCardPanel;

typedef char check_match_card_panel_size[sizeof(MatchCardPanel) == 0x24 ? 1 : -1];

extern MatchCardPanel *D_003EA810, D_00CCBBC0[];

extern s32 *func_00C6E6F0(s32 slot);
extern void func_00C6E700(s32 mode), func_00C6E200(void), func_00C6E140(void),
    func_00C6E100(void), func_00C6DE10(s32 visible), func_00C6DE70(s32 opacity);

static inline void *matchCardLabel(void)
{
    void *group = (void *)func_002F9320((s32)D_00CCBBC0[0].layout, 0);
    return func_002F96F0(group, 0)->label;
}

#endif
