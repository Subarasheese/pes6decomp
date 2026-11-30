#ifndef PES6_MENU_CONTROLLER_INPUT_H
#define PES6_MENU_CONTROLLER_INPUT_H

#include "types.h"

enum { MENU_CONTROLLER_PORTS = 8 };

typedef struct {
    u32 first, second;
    u32 reserved08[2];
} MenuControllerInput;

#endif
