/* compiler: mwcc-3.0.1b210 */
#include "pes6/lobby_caption.h"

typedef struct {
    u8 reserved00[0xec];
    LobbyCaption *caption;
} LobbyPanelCaption;
extern LobbyPanelCaption *D_00A7DE00[];
extern const char D_00A02FB8[];

s32 func_009D2900(const char *text) {
    LobbyPanelCaption *page = D_00A7DE00[0];
    LobbyCaption *caption;
    const char *display;

    if (!page)
        return 0;
    caption = page->caption;
    display = text;
    if (caption) {
        if (!text || !*text)
            display = D_00A02FB8;
        func_001DF820(caption->widget, (s32)display);
    }
    return 1;
}
