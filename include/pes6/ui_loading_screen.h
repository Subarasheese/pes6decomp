#ifndef PES6_UI_LOADING_SCREEN_H
#define PES6_UI_LOADING_SCREEN_H

#include "pes6/ui_process.h"
#include "pes6/widget_texture.h"

typedef struct {
    f32 x, y, width, height;
} LoadingBounds;

typedef struct {
    u8 reserved[0xc];
    void *label;
} LoadingPanel;

typedef struct {
    s32 opacity, resource;
    void *widgets[4];
    LoadingPanel *panel;
    u8 reserved1c[4];
    f32 pulse;
    u8 intensity, reserved25[3];
    s32 open, update;
    void *bank;
    u8 reserved34[4];
} LoadingWidgets;

typedef struct {
    void *bank;
    WidgetGeometry *quad;
    s32 fadeStep, opacity;
} LoadingImage;

typedef struct {
    s32 message, current, next, resource, ready, duration;
    s8 cycles;
    u8 reserved19[3];
    s32 track, phase, nextPhase, subphase;
    LoadingWidgets display;
    LoadingImage image;
    s32 reserved74, transitionStep, age;
    u8 musicOpacity, reserved81[3];
    s32 initialized;
    u8 start : 1, closing : 1, complete : 1, active : 1;
} NowLoading;

extern NowLoading Pes6NowLoading;
extern UiProcess *D_003E9934;
extern s32 D_003E9930;
extern s32 func_001520F0(void), func_00152130(s32 mode, u8 step), func_001C0160(void);
extern void func_001D6E40(LoadingPanel *panel), func_001D7F10(void *widget),
    func_001D76B0(void *widget, u8 opacity), func_001D7D60(void *widget, s8 visible),
    func_001D7D80(void *widget, s16 frame), func_001DF420(void *label, u8 intensity);
extern s32 func_001E6C50(void *texture);
extern void func_001EDD90(void *bank), func_001EDAE0(void *bank, s8 enabled),
    func_001EDA30(void *bank, s32 order), func_001ED840(void *bank, s8 visible),
    func_001ED880(void *bank, f32 depth), func_001EEDA0(WidgetGeometry *quad, u8 opacity);
extern void *func_001EE0D0(void), *func_001C48E8(void *dest, s32 fill, u32 bytes);
extern WidgetGeometry *func_001B5350(LoadingBounds *bounds, WidgetRect *texture, void *bank,
                                     void *resource, f32 x, f32 y);
extern void func_001B4F10(WidgetGeometry *quad, f32 depth);
extern s32 func_001BE610(void), Pes6NowLoading_IsNotClosing(void), Pes6NowLoading_IsActive(void),
    Pes6NowLoading_IsIdle(void), Pes6NowLoading_IsShown(void);
extern void Pes6NowLoading_Request(s32 open), func_001BE8E0(s32 message), func_001BE830(s32 fadeStep),
    func_001BEA20(void);
extern void func_001BF780(LoadingImage *image);
extern s32 func_001BF880(LoadingImage *image, s32 texture),
    func_001BF5E0(NowLoading *loading, s32 *phase), func_001BEE60(NowLoading *loading, s32 *phase);
extern void Pes6NowLoading_PhaseShown(NowLoading *loading), func_001BFB70(LoadingWidgets *display);
extern s32 func_001C0120(void *work, s32 argument, UiProcess *process), mnNowloadingMainInit(void *work),
    func_001C0060(void *work);

static inline void clearLoadingWidgets(NowLoading *loading)
{
    u32 i;
    if (loading->display.widgets[0]) {
        if (loading->display.panel) {
            func_001D6E40(loading->display.panel);
            loading->display.panel = 0;
        }
        for (i = 0; i < 4; i++)
            func_001D7F10(loading->display.widgets[i]);
        loading->display.resource = -1;
        func_001C48E8(loading->display.widgets, 0, sizeof(loading->display.widgets));
        if (loading->display.bank) {
            func_001EDD90(loading->display.bank);
            loading->display.bank = 0;
        }
    }
}

static inline s32 raiseLoadingOpacity(NowLoading *loading)
{
    s32 finished = 0, opacity = loading->display.opacity + loading->transitionStep;
    if (opacity >= 255) {
        finished = 1;
        opacity = 255;
    }
    loading->display.opacity = opacity;
    func_001D76B0(loading->display.widgets[1], (u8)opacity);
    return finished;
}

static inline s32 fadeLoadingImage(LoadingImage *image, s32 opening)
{
    s32 complete = 0, step = image->fadeStep, value;
    if (!step)
        step = 32;
    if (opening) {
        value = image->opacity + step;
        if (value > 255) {
            value = 255;
            complete = 1;
        }
    } else {
        value = image->opacity - step;
        if (value < 0) {
            value = 0;
            complete = 1;
        }
    }
    image->opacity = value;
    func_001EEDA0(image->quad, (u8)value);
    return complete;
}

extern f32 func_0011D468(f32 angle);

static inline void pulseLoadingPanel(LoadingWidgets *display)
{
    LoadingPanel *panel = display->panel;
    if (panel) {
        if (!((f32)display->intensity < 51.0f)) {
            display->pulse += 0.0997331f;
            display->intensity = (u8)(153.0f + 102.0f * func_0011D468(display->pulse));
            func_001DF420(panel->label, display->intensity);
        } else {
            display->intensity++;
            func_001DF420(panel->label, display->intensity);
        }
    }
}

#endif
