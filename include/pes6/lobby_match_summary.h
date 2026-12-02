#ifndef PES6_LOBBY_MATCH_SUMMARY_H
#define PES6_LOBBY_MATCH_SUMMARY_H

#include "types.h"

typedef struct {
    u8 reserved00[0x45];
    s8 status, stage, reserved47, home, away, mode;
    u8 reserved4B[0xb0 - 0x4b];
    u8 homeScores[5], awayScores[5];
} LobbyMatchSummary;

typedef struct {
    u8 reserved00[0x87f];
    s8 home, away;
    u8 reserved881[0x8d6 - 0x881];
    s8 status, stage;
    u8 reserved8D8[0x8ea - 0x8d8];
    s8 mode;
    u8 reserved8EB[0x8f4 - 0x8eb];
    u8 homeScores[5], awayScores[5];
} LobbyLocalMatchSummary;

extern LobbyMatchSummary *func_009503C0(u32 member);
extern LobbyLocalMatchSummary *func_00841140(void);
extern s32 func_0094BC80(s8 status, s8 stage, s8 home, s8 away, s8 mode,
                         const u8 *homeScores, const u8 *awayScores);

#endif
