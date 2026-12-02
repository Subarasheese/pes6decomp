#ifndef PES6_LOBBY_MEMBER_LIST_H
#define PES6_LOBBY_MEMBER_LIST_H

#include "pes6/lobby_competition_display.h"

typedef CompetitionTeamCursorBounds LobbyMemberBounds;

typedef struct {
    u8 reserved[12];
    void *handle;
} LobbyBoundLabel;

typedef struct {
    void *widget, *labels[7], *commonWidget, *commonLabels[4];
    CompetitionResultColor baseRatingColor;
    void *statusWidget, *nameWidget, *nameLabel, *markerWidget, *badgesWidget, *badgesLabel;
    LobbyMemberBounds badgeBounds[2];
    void *badges[2], *iconA, *iconB;
} LobbyMemberRow;

typedef struct {
    void *widget;
    LobbyMemberBounds bounds;
} LobbyMemberCursor;

typedef struct {
    void *resource, *panel, *list;
    LobbyMemberBounds rowBounds[5];
    LobbyMemberRow rows[5];
    LobbyMemberCursor cursor;
    LobbyMemberRow detail;
    s32 mode, selectedId;
    u8 stage, reserved379[3];
    s32 selectedIndex, firstVisible;
    s16 rowHeight, reserved386;
    s32 scrollDirection;
    s16 scrollRemaining, scrollStep;
    s32 redraw, message, returnStage, choiceStage, choices[2];
    s32 field3A8;
    u8 refreshTick, reserved3AD[3];
    s32 animationFrames;
    f32 field3B4, animationDistance;
    u8 reserved3BC[8];
} LobbyMemberList;

enum {
    MEMBER_POLL_SELECTION = 6,
    MEMBER_DETAILS = 9,
    MEMBER_CONFIRM = 14,
    MEMBER_REFRESH_LIST = 24,
    MEMBER_MESSAGE = 32
};

extern s32 D_009FEDF0[7], D_009FEE10[4];
extern s32 func_0093D6B0(u16 index), func_0093D6E0(void), func_0093D710(void), func_0093D740(void);
extern void func_009A85D0(void *panel, void *list, LobbyMemberRow *rows, s32 count,
                          LobbyMemberCursor *cursor, s32 visible),
    func_009A8740(LobbyMemberCursor *cursor, s32 selected, s32 first),
    func_009A8D00(LobbyMemberRow *row, LobbyMemberBounds *position),
    func_009A8E10(LobbyMemberRow *row, s32 visible);
extern void func_009A8810(LobbyMemberRow *row, s32 current, s32 id, char *name, s32 one, s32 two,
                          s32 firstGroup, s32 firstValue, s32 secondGroup, s32 secondValue,
                          s32 role, s8 status, s32 rating, s32 limit, s32 compare, s32 firstBadge,
                          s32 secondBadge, s8 showIcon, s32 restricted, s32 style, s16 index);

extern s32 SD_call(s32 sound), func_0098CAD0(void), func_0098CAE0(void), func_00968AF0(void);
extern u16 func_00960270(void);
extern s32 func_00960150(u16 index), func_009602B0(void), func_009605A0(s32 id);
extern s8 func_0095F540(u16 index);
extern s32 func_009A4E10(s32 mode, s32 *selectedId), func_009A5300(s32 close),
    func_009A6840(LobbyMemberList *screen), func_009A70F0(void);
extern void func_009A50E0(LobbyMemberList *screen),
    func_009A96F0(void *resource, LobbyMemberRow *rows, s32 count);
extern void func_009A57E0(LobbyMemberList *screen);
extern s32 func_009A5980(LobbyMemberList *screen), func_009A5A60(LobbyMemberList *screen),
    func_009A5B20(LobbyMemberList *screen), func_009A5C70(LobbyMemberList *screen),
    func_009A5D40(LobbyMemberList *screen), func_009A5E80(LobbyMemberList *screen);
extern void func_009A6030(LobbyMemberList *screen), func_009A6100(LobbyMemberList *screen),
    func_009A6380(LobbyMemberList *screen), func_009A65A0(LobbyMemberList *screen);
extern s32 func_009A64F0(LobbyMemberList *screen), func_009A6690(LobbyMemberList *screen),
    func_009A6EE0(LobbyMemberList *screen, s32 direction, s32 speed, u16 count, s32 moveCursor);
extern void func_009A73B0(LobbyMemberList *screen, u16 count);
extern s32 func_009A7510(LobbyMemberList *screen, s32 mode);
extern void func_009A76F0(LobbyMemberList *screen, s32 id, LobbyMemberBounds *position);
extern void func_009A79E0(LobbyMemberRow *rows, u8 count, LobbyMemberCursor *cursor, s32 selected,
                          s32 first, s32 members, s32 direction),
    func_009A7BF0(LobbyMemberList *screen, u16 count);
extern void func_009A8550(LobbyMemberRow *rows, s32 selected, s32 first, s32 members, s32 show);
extern s32 func_009A8F10(s32 role, s8 status),
    func_009A8FB0(s32 id, s32 current, s32 role, s8 status, s16 index);
extern void func_009A91A0(LobbyMemberList *screen, s32 enabled),
    func_009A9320(LobbyMemberRow *rows, s32 count), func_009A94B0(void *list, LobbyMemberList *screen),
    func_009A9610(void *resource, LobbyMemberCursor *cursor);
extern LobbyMemberList *func_009A9990(s32 mode, const s32 *selectedId);

static inline void showLobbyMemberError(LobbyMemberList *screen, s32 message, s32 returnStage)
{
    SD_call(0x8C008005);
    screen->message = message;
    screen->returnStage = returnStage;
    screen->stage = MEMBER_MESSAGE;
}

#endif
