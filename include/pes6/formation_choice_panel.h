#ifndef PES6_FORMATION_CHOICE_PANEL_H
#define PES6_FORMATION_CHOICE_PANEL_H

#include "types.h"

typedef struct {
    u8 reserved00[0x50];
    u8 side, choice, flag;
} FormationChoicePanel;

#endif
