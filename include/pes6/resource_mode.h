#ifndef PES6_RESOURCE_MODE_H
#define PES6_RESOURCE_MODE_H

#include "pes6/file_request_queue.h"

typedef s32 (*ResourceModeOverride)(s32 resource);
typedef struct {
    void (*initialize)(void);
    FileStep read;
    ResourceSize size;
} ResourceMode;

extern ResourceMode D_00396F90[8];
extern ResourceModeOverride D_003E9868;
extern s32 func_00180570(void), func_00180550(void);
extern void func_0017F620(ResourceModeOverride callback);
extern FileStep func_0017F710(s32 resource), func_0017FFB0(s32 flags);

static inline s32 selectResourceMode(s32 resource) {
    u8 mode = func_00180570() & 0xff;
    s32 alternate;
    if (D_003E9868 == 0)
        alternate = 0;
    else
        alternate = D_003E9868(resource);
    if (alternate)
        mode = 1;
    return mode & 0xff;
}

#endif
