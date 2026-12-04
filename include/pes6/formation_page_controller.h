#ifndef PES6_FORMATION_PAGE_CONTROLLER_H
#define PES6_FORMATION_PAGE_CONTROLLER_H

#include "pes6/formation_menu.h"

typedef struct {
    u8 active, reserved01[3];
    FormationPage page;
} FormationPageController;

extern void func_008E9150(FormationPage *page), func_008E91B0(FormationPage *page);
extern void func_008E9250(FormationPage *page, const FormationWindowLayout *layout, s32 side);

#endif
