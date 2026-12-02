#ifndef PES6_MATCH_TIMED_PANEL_H
#define PES6_MATCH_TIMED_PANEL_H

#include "pes6/match_side_widget.h"
#include "pes6/widget_geometry.h"
#include "pes6/entry_wait.h"

typedef struct {
    u8 allocated : 1, reserved1 : 1, shifted : 1, reservedBits : 5;
    u8 changed : 1, active : 1, shown : 1;
    u8 reserved2a[2];
} MatchNoticeFlags;

typedef struct {
    void *layout;
    s16 fade[4];
    s32 lastOpacity, opacity;
    s32 *groups;
    s32 reserved18;
    struct Counter timer;
    s32 duration;
    MatchNoticeFlags flags;
    s32 frame;
} TimedMatchNotice;

typedef struct {
    void *layout;
    s16 fade[4];
    s32 *groups;
    s32 lastOpacity, opacity, reserved18;
    struct Counter timer;
    s32 duration;
    MatchNoticeFlags flags;
    s32 frame, savedState;
} MatchStatusNotice;

typedef char check_timed_notice_size[sizeof(TimedMatchNotice) == 0x30 ? 1 : -1];
typedef char check_status_notice_size[sizeof(MatchStatusNotice) == 0x34 ? 1 : -1];

extern TimedMatchNotice D_00CCBF20[], *D_003EA854;
extern MatchStatusNotice D_00CCBFA0[], *D_003EA860;
extern s32 D_003EA84C;
extern s8 D_003EA850;

extern s32 func_002D5410(void), func_00C86050(void), func_002D5850(void *fade),
    func_002D5870(void *fade), func_002D58A0(void *fade);
extern void func_002D5630(struct Counter *timer, s32 frames), func_002D5610(struct Counter *timer),
    func_002D55F0(struct Counter *timer);
extern void func_001D7960(void *widget, s8 mode), func_001D78B0(void *widget, u8 opacity);
extern void *func_002F9390(s32 resource, s32 group);
extern void func_002F9120(void *layout, const s32 *groups, s32 resource);
extern void func_00C7BAA0(void), func_00C7BA30(void), func_00C7B9A0(s32 visible),
    func_00C7B910(s32 opacity), func_00C7CF30(void), func_00C7CEC0(void),
    func_00C7CE30(s32 visible), func_00C7CDA0(s32 opacity);
extern s32 *func_00C94400(void), *func_00C943D0(void);

static inline void moveMatchNotice(void *layout, MatchNoticeFlags *flags, s32 shift)
{
    void *widget = (void *)func_002F9370(layout);
    if (flags->shifted == (shift ? 0 : 1)) {
        WidgetPosition position;
        func_001D7BE0(widget, &position);
        if (shift)
            position.y += 35.0f;
        else
            position.y = 0.0f;
        func_001D7CE0(widget, &position);
        flags->shifted = shift;
    }
}

static inline s32 matchNoticeVisible(void *layout)
{
    s32 visible = 0;
    if ((u8)func_001D7980((void *)func_002F9370(layout)) == 1)
        visible = 1;
    return visible;
}

static inline void setMatchNoticeFrame(void *widget, s32 frame)
{
    func_001D7D80(widget, (s16)frame);
}

static inline void setMatchNoticeAlpha(void *widget, s32 opacity)
{
    func_001D78B0(widget, (u8)opacity);
}

#endif
