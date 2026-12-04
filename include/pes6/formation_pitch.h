#ifndef PES6_FORMATION_PITCH_H
#define PES6_FORMATION_PITCH_H
#include "pes6/formation_menu.h"
#include "pes6/scrollbar.h"
#include "pes6/widget_geometry.h"
#include "pes6/widget_color.h"
#include "pes6/menu_window.h"

typedef union {
    struct {
        f32 x, y;
    };
    WindowSize inset;
} FormationPoint;
void *func_008B9F20(void *layer, s32 first, s32 second);
void *func_008BB4D0(void *layer, const FormationPoint *point, s32 style);
void *func_008BB870(void *layer, const FormationPoint *first, const FormationPoint *second,
                    s32 style);
void func_008BAC60(WidgetColor *color);
void func_001F3CA0(void *layer), func_001EF900(void *marker, s8 enabled);
s32 func_001F3D10(void *widget, u8 enabled);
void func_001F18B0(void *icon, s32 alpha);
void func_008D5A50(FormationDiagram *diagram, s32 from, u8 to);
void func_008BB3F0(WidgetColor *out, u8 line, s32 mode, s32 selected);
void func_008BB300(WidgetColor *out, u8 line, s32 selected, s32 mode);
u8 func_00292F00(u8 role);
u8 func_001FABB0(s32 team, s32 index, s32 special), func_001FAB60(s32 team, s32 index, s32 special);
s32 func_001D7A20(void *widget, ScrollbarAnchor *point, u16 id);
void func_008D6E10(FormationDiagram *diagram, const FormationInstructions *layout,
                   const u8 active[11], u8 side);

typedef struct {
    f32 x, y, width, height;
} FormationRect;
typedef struct {
    s16 x, y, width, height;
} FormationTextureRect;
void *func_001E6E10(u32 id), *func_001F2410(void *window);
void func_001EF370(void *sprite, const FormationRect *region);
void func_001EEAC0(void *sprite, void *texture);
void func_001EE630(void *sprite, const FormationTextureRect *region);
void func_008BB260(FormationTextureRect *region, s32 style);
void func_008BB2A0(FormationTextureRect *region, s32 direction, s32 mode);
extern const FormationRect D_008EC1C0[8];

void func_008D5FF0(FormationDiagram *, const FormationPoint *, const FormationInstructions *,
                   void *const *);
void func_008D5E70(FormationDiagram *, const FormationPoint *, const FormationInstructions *);
void func_008D5D30(FormationDiagram *, const FormationPoint *, const FormationInstructions *);
void func_008D5B70(FormationDiagram *, const FormationPoint *, const u8 *, const u8 *,
                   const FormationInstructions *);
void func_002C9E90(u8 *selection, const u8 *roles);
void func_008C59B0(FormationDiagram *diagram, u8 *selection);
void func_008D7F40(FormationDiagram *diagram, u8 line, u8 selected,
                   const FormationInstructions *opponent, const u8 active[FORMATION_STARTERS]);
void func_008D7C70(FormationDiagram *, const FormationInstructions *, const u8 *, const u8 *,
                   void *const *);
void func_008D7030(FormationDiagram *, const FormationInstructions *, const u8 *);
void func_008D7630(FormationDiagram *, const u8 *);
void func_008BAE50(WidgetColor *out, const WidgetColor *first, const WidgetColor *second,
                   s32 amount);
u8 func_008BB190(u8 from, s32 to, s32 amount);
void func_001F18D0(void *label, const WidgetColor *color);
static inline void plotFormationPoint(FormationPoint *point, const FormationPosition *position,
                                      u8 side, void *widget) {
    ScrollbarAnchor bounds;
    if (widget) {
        func_001D7A20(widget, &bounds, 191);
        point->x = (f32)(u32)position->x;
        point->y = (f32)(u32)position->y;
        if (side == 1) {
            point->x = 48.0f - point->x;
            point->y = 104.0f - point->y;
        }
        point->x = (point->x * (bounds.z - 1.0f)) / 48.0f;
        point->y = (point->y * (bounds.w - 1.0f)) / 104.0f;
    }
}
static inline void formationSlotPoint(FormationPosition *position,
                                      const FormationInstructions *layout, s32 i) {
    if (i) {
        *position = layout->outfield[i - 1];
    } else {
        position->x = func_001FABB0(0, 0, 0);
        position->y = func_001FAB60(0, 0, 0);
    }
}

static inline void positionFormationPitchSprite(void *sprite, const FormationPoint *point,
                                                WidgetPosition *position) {
    func_001EE5D0(sprite, position);
    position->x = point->x;
    position->y = point->y;
    func_001EF860(sprite, position);
}

#endif
