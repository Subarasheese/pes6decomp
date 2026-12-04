#ifndef PES6_EDIT_LAYERS_H
#define PES6_EDIT_LAYERS_H

#include "pes6/edit_viewport.h"
#include "pes6/widget_geometry.h"
#include "pes6/menu_widget_groups.h"

typedef struct {
    WidgetGeometry *widget;
    u8 reserved04[0x18 - 4];
    EditCursor position;
    u8 reserved20[8];
    f32 scale;
    u8 reserved2c[0x3c - 0x2c];
} EditDisplayLayer;

typedef struct {
    u8 reserved00[0x10];
    void *groups[3];
    EditDisplayLayer layers[5];
    u8 reserved148[0x20];
    u8 active;
} EditLayerDisplay;

typedef char check_edit_display_layer_size[sizeof(EditDisplayLayer) == 0x3c ? 1 : -1];
extern EditLayerDisplay D_0058CFE0[];
extern void func_001EF900(void *widget, u8 mask);
extern void func_0025DA90(void);

#endif
