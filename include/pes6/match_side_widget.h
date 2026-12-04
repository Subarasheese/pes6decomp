#ifndef PES6_MATCH_SIDE_WIDGET_H
#define PES6_MATCH_SIDE_WIDGET_H

#include "pes6/menu_widget_groups.h"

enum { MATCH_WIDGET_SIDES = 2, MATCH_WIDGET_GROUP_CAPACITY = 7 };
typedef struct {
    s32 count;
    s32 ids[MATCH_WIDGET_GROUP_CAPACITY];
} MatchSideGroup;

typedef struct {
    void *layout;
    u8 reserved04[12];
    u8 requestChanged : 1, requested : 1, visibilityChanged : 1, visible : 1;
    u8 reserved11[3];
    MatchSideGroup groups[2];
    u8 allocated : 1;
    u8 reserved55[3];
} MatchSideWidget;

typedef struct {
    void *layout;
    u8 reserved04[0x1d];
    u8 active : 1, update : 1, visible : 1;
    u8 reserved22[2];
    s32 side, group;
    u8 reserved2c[20];
} MatchSideLabel;

typedef struct {
    void *layout;
    s16 fade[4];
    s32 *groups;
    u8 digitVisible[16];
    u8 reserved20[0x18];
    u8 side0 : 1, side1 : 1, registered : 1;
    u8 reserved39[3];
} MatchWidgetProcess;

typedef char check_match_side_widget_stride[sizeof(MatchSideWidget) == 0x58 ? 1 : -1];
typedef char check_match_side_label_stride[sizeof(MatchSideLabel) == 0x40 ? 1 : -1];
typedef char check_match_widget_process_size[sizeof(MatchWidgetProcess) == 0x3c ? 1 : -1];

extern MatchWidgetProcess *D_003EA848, D_00CCBEE0[];
extern MatchSideWidget D_00CCC080[];
extern MatchSideLabel D_00CCBC00[];
extern MatchSideWidget *D_00CCC070[];
extern MatchSideLabel *D_00CCBBF0[];
extern s32 D_003EA870, D_003EA814;
extern u8 D_00591DCC[];
extern s32 func_002F9370(void *layout), func_001D7980(void *widget), func_00C6CB70(void);
extern s32 func_002F9320(s32 layout, s32 group);
extern void *func_001C48E8(void *dst, s32 fill, u32 bytes);
extern u32 func_00C6F720(s32 side);
extern s32 func_00B26E00(void), func_00B26DB0(void),
    func_00C76510(s32 group, s32 side, s32 *ids, s32 capacity);
extern void func_002F9110(void *layout), func_001D7D80(void *widget, s16 frame);
extern void func_00C7A2F0(void), func_00C7A1A0(void), func_00C7A140(void);
extern void func_00C88EC0(u32 process, void (*update)(void), void (*finish)(void));
extern void func_00C88DD0(u32 process, void (*onDisplay)(s32), void (*onOpacity)(s32));
extern void func_002D5980(void *fade, s32 target), func_002D5960(void *fade, s16 step);

static inline void setMatchWidgetVisible(MatchSideWidget *widget, s32 visible)
{
    widget->visible = visible;
    widget->visibilityChanged = 1;
}

static inline void requestMatchWidget(MatchSideWidget *widget, s32 requested)
{
    widget->requested = requested;
    widget->requestChanged = 1;
}

#endif
