/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    void *widget;
} LobbyWidgetRef;

typedef struct {
    u8 reserved00[4];
    LobbyWidgetRef ref;
    u8 reserved08[4];
    void *next;
} LobbyPanel;

extern void func_002E4570(void *widget);

static inline void releaseWidget(LobbyWidgetRef *ref) {
    if (ref) {
        func_002E4570(ref->widget);
        ref->widget = 0;
    }
}

void func_009F0110(LobbyPanel *panel) {
    releaseWidget(&panel->ref);
    panel->next = 0;
}
