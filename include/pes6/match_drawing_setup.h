#ifndef PES6_MATCH_DRAWING_SETUP_H
#define PES6_MATCH_DRAWING_SETUP_H

#include "pes6/match_drawing_slots.h"
#include "pes6/widget_texture.h"

struct List;
struct Node;
extern struct Node *func_001EDD00(struct List *owner);
extern void func_001EF900(void *widget, u8 mask);
extern void func_001EF370(WidgetGeometry *widget, const WidgetPosition *bounds);
extern void func_001EE790(WidgetGeometry *widget, const TexturePoint *points);
extern void func_001EE890(void *widget, const void *coordinates);

static inline WidgetGeometry *create_match_drawing_slot(u32 index, struct List *owner, void *texture,
                                                       f32 x, f32 y, f32 width, f32 height)
{
    WidgetGeometry *node;
    WidgetPosition position, bounds;

    if (index >= 127)
        return 0;

    D_00CCCE4C[index] = func_001EDD00(owner);
    node = D_00CCCE4C[index];
    func_001EF900(node, 1);

    position.x = x;
    position.y = y;
    position.z = 0.0f;
    position.w = 0.0f;
    func_001EF860(node, &position);

    bounds.x = 0.0f;
    bounds.y = 0.0f;
    bounds.z = width;
    bounds.w = height;
    func_001EF370(node, &bounds);
    func_001EEAC0(node, texture);
    return node;
}

#endif
