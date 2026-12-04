#ifndef PES6_TRAINING_SCROLL_VIEW_H
#define PES6_TRAINING_SCROLL_VIEW_H

#include "pes6/scrollbar.h"
#include "pes6/widget_position.h"

enum {
    TRAINING_SCROLL_IDLE,
    TRAINING_SCROLL_TO_ORIGIN,
    TRAINING_SCROLL_FROM_ORIGIN
};

typedef struct {
    u8 reserved00[0x1C];
    void *widget;
    WidgetPosition origin;
    f32 pendingDistance, pendingSpeed;
    u8 reserved38[8];
    WidgetPosition target;
    f32 speed, rowHeight, scrollHeight, visibleHeight;
    u8 reserved60[4];
    s32 direction, priorDirection;
    Scrollbar *scrollbar;
    ScrollbarAnchor anchor;
} TrainingScrollView;

extern TrainingScrollView D_00CFF420;
extern void func_00CEA620(TrainingScrollView *view, u8 visible);
extern TrainingScrollView *func_00CE4EB0(void);
extern s32 func_00CEA7C0(TrainingScrollView *view), func_00CEA910(TrainingScrollView *view);

static inline f32 trainingRowHeight(const TrainingScrollView *view)
{
    return view ? view->rowHeight : 0.0f;
}

static inline f32 trainingScrollSpeed(const TrainingScrollView *view)
{
    return view ? view->speed : 0.0f;
}

#endif
