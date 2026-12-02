/* compiler: mwcc-3.0.1b151-O3 */
#include "pes6/lobby_screen_widgets.h"

extern void func_001BC350(LobbyScreenTask *task), func_001BC2B0(void);
extern void func_001D7F10(void *widget), func_002E33D0(void *layout);
extern void func_002DC1D0(void *decoration), func_002DF960(void *cursor);
extern void func_001B9C60(void *panel);

void func_009CDF30(LobbyScreenTask *task)
{
    s32 i;
    LobbyScreenWidgets *screen;
    void **widget;
    void **label;
    s32 j;

    func_001BC350(task);
    func_001BC2B0();
    screen = task->screen;
    i = 0;
    widget = screen->fields.widgets;
    do {
        func_001D7F10(*widget);
        ++i;
        ++widget;
    } while (i < 8);
    j = 0;
    label = screen->entries;
    do {
        func_001D7F10(label[0x4c / sizeof(void *)]);
        ++j;
        ++label;
    } while (j < 3);
    func_002E33D0(screen->fields.layout);
    func_002DC1D0(screen->fields.decoration);
    func_002DF960(screen->fields.cursor);
    func_001B9C60(screen->fields.panel);
    Pes6Heap_Free(screen);
    task->finished = 1;
}
