#ifndef PES6_FORMATION_WIDGET_PANEL_H
#define PES6_FORMATION_WIDGET_PANEL_H

#include "types.h"

typedef struct {
    u8 active, visible, reserved02[2];
    void *group, *resource, *list, *cursor;
    void *first[2], *second[2], *third[2];
} FormationWidgetPanel;

extern void func_008D4D10(FormationWidgetPanel *panel);

#endif
