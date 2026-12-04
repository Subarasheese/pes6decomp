#ifndef PES6_LOBBY_MATCH_SETUP_WIDGETS_H
#define PES6_LOBBY_MATCH_SETUP_WIDGETS_H

#include "types.h"

typedef struct {
    void *widgets[3];
    u8 reserved0c[0x28 - 0x0c];
    u8 thirdVisible;
} MatchSetupWidgets;

extern MatchSetupWidgets *D_00A7DF10;
extern void func_001D7D60(void *widget, s8 visible);

#endif
