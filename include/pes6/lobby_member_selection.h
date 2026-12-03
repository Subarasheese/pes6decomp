#ifndef PES6_LOBBY_MEMBER_SELECTION_H
#define PES6_LOBBY_MEMBER_SELECTION_H

#include "pes6/lobby_member_list.h"

typedef struct {
    void *resource, *panel, *list;
    LobbyMemberBounds rowBounds[5];
    LobbyMemberRow rows[5];
    LobbyMemberCursor cursor;
    s32 mode, selectedId;
    u8 stage;
    s8 flag;
    u8 reserved2fa[2];
    s32 selectedIndex, firstVisible;
    s16 rowHeight, reserved306;
    s32 scrollDirection;
    s16 scrollRemaining, scrollStep;
    s32 redraw, option;
} LobbyMemberSelection;

typedef char check_lobby_member_selection_size[sizeof(LobbyMemberSelection) == 0x318 ? 1 : -1];
extern LobbyMemberSelection *D_003EACF8;
extern LobbyMemberSelection *func_009A3380(s32 mode, s8 flag, const s32 *id, const s32 *index,
                                           const s32 *first, const s32 *option);
extern void func_009A3220(void *list, LobbyMemberSelection *screen),
    func_009A2E00(LobbyMemberSelection *screen, u16 count);
#endif
