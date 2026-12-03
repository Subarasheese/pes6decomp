#ifndef PES6_LOBBY_SETUP_CAPTIONS_H
#define PES6_LOBBY_SETUP_CAPTIONS_H

#include "pes6/lobby_caption.h"

typedef struct {
    u8 reserved00[0x0c];
    LobbyCaption *labels[3];
    f32 value;
    u32 field1c;
} LobbySetupCaptions;

extern LobbySetupCaptions *D_00A7DED0[];
extern const char D_00A03150[];

static inline s32 setLobbySetupCaption(s32 index, const char *text) {
    LobbySetupCaptions *page = D_00A7DED0[0];
    LobbyCaption *caption;
    const char *display;

    if (!page)
        return 0;
    caption = page->labels[index];
    display = text;
    if (!caption)
        return 0;
    if (!text || !*text)
        display = D_00A03150;
    func_001DF820(caption->widget, (s32)display);
    return 1;
}

#endif
