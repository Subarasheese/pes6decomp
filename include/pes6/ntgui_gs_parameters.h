#ifndef PES6_NTGUI_GS_PARAMETERS_H
#define PES6_NTGUI_GS_PARAMETERS_H

#include "types.h"

typedef struct {
    short inter, omode, ffmd, version;
    int intcUsed, handler;
} sceGsGParam;

extern sceGsGParam *func_00192438(void);
extern int func_00193068(int mode);

#endif
