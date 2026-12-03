#ifndef PES6_LOBBY_MESSAGE_BROWSER_H
#define PES6_LOBBY_MESSAGE_BROWSER_H

#include "pes6/lobby_group_dialog.h"
#include "pes6/menu_widget_bounds.h"
typedef struct {
    u8 reserved00[8];
    s32 closed;
} LobbyMessageBrowser;
typedef struct {
    u8 state, finished, reserved02[0xc0 - 2];
    void *list;
    u8 reservedc4[0x158 - 0xc4];
    MenuWidgetBounds bounds;
    MenuWidget *cursor;
} LobbyMessageListPage;
typedef char check_lobby_message_browser[sizeof(LobbyMessageBrowser) == 0xc ? 1 : -1];
typedef char check_lobby_message_list_page[sizeof(LobbyMessageListPage) == 0x16c ? 1 : -1];
extern LobbyMessageBrowser *D_00A68FD0;
extern LobbyMessageListPage *D_00A7DC38;
extern s32 D_00A68FB0[], D_00A68FC8;
extern void func_0097BF50(void), func_009B9C90(u8 horizontal, u8 vertical),
    func_009B9D60(s32 direction);
extern s32 func_0097C630(void);
static inline s32 messageBrowserClosed(void) {
    return D_00A68FD0 ? D_00A68FD0->closed : 1;
}
static inline void setMessageStage(s32 next) {
    s32 i;
    D_00A68FB0[D_00A68FC8] = next;
    for (i = D_00A68FC8 + 1; i < LOBBY_GROUP_STAGE_COUNT; i++)
        D_00A68FB0[i] = 0;
}

#endif
