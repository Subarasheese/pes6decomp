#ifndef PES6_NTGUI_NETWORK_SETTINGS_COPY_H
#define PES6_NTGUI_NETWORK_SETTINGS_COPY_H

#include "types.h"

typedef struct {
    u64 data[0x1320 / sizeof(u64)];
} NtguiNetworkSettings;

extern NtguiNetworkSettings D_005BDA80, D_011DA540;

#endif
