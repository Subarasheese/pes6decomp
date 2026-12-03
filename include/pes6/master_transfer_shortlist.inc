#include "pes6/master_transfer_list.h"
#include "pes6/master_transfer_ratings.h"
#include "pes6/master_transfer_values.h"
#include "pes6/saved_roster.h"
#include "pes6/player_record_lookup.h"

typedef struct {
    u16 player;
    u32 score;
} TransferRankedPlayer;

extern void *func_001C48E8(void *dest, s32 value, u32 size);
extern u8 func_00225820(void);
extern u8 func_00938F10(u16 player);
extern const Pes6EditPlayerParams *func_00970870(u16 player);
extern s32 func_00AFE370(u16 player), func_00B029E0(u16 player);
extern s32 func_00B1E080(u8 slot, u16 player, u8 other);
extern s32 func_00AF1BE0(u16 player);

extern s32 func_00B2B3E0(u16 player);
extern u8 func_00B028D0(u16 player);

#ifndef MASTER_TRANSFER_CHECK_BUDGET
#define MASTER_TRANSFER_CHECK_BUDGET 0
#endif

s32 MASTER_TRANSFER_SHORTLIST(void) {
    u16 playerId;
    u8 team;
    SavedTeam *club;
    s32 role, rank, count;
    TransferRankedPlayer shortlist[4][8];
    u8 ranks[4];
    u32 roleScores[4];
    u8 bestRole;
    u16 cost, limit;
    u32 bestScore;
    team = func_00225820();
    club = func_002260F0(team);
    func_001C48E8(D_00B8C760, 0, sizeof(D_00B8C760));
    for (role = 0; role < 4; ++role) {
        for (rank = 0; rank < 8; ++rank) {
            shortlist[role][rank].player = 0;
            shortlist[role][rank].score = 0;
        }
    }
    for (playerId = 1; playerId <= 0x80b7; ++playerId) {
        const Pes6EditPlayerParams *player;
        /* Skip the gaps between the three recruitment pools. */
        if (playerId > 0x12b0 && playerId < 0x7000)
            playerId = 0x7000;
        if (playerId >= 0x7020 && playerId < 0x8000)
            playerId = 0x8000;
        player = func_00970870(playerId);
        if (player && func_00221500(playerId) != 1 && team != func_00938F10(playerId)) {
            roleScores[0] = scoreForward(player);
            roleScores[1] = scoreMidfield(player);
            roleScores[2] = scoreDefence(player);
            roleScores[3] = scoreGoalkeeper(player);
            bestScore = 0;
            bestRole = 0xff;
            ranks[0] = 0xff;
            ranks[1] = 0xff;
            ranks[2] = 0xff;
            ranks[3] = 0xff;
            for (role = 0; role < 4; ++role) {
                for (rank = 0; rank < 8; ++rank) {
                    if (roleScores[role] > shortlist[role][rank].score) {
                        ranks[role] = rank;
                        break;
                    }
                }
            }
            /* Enter a player only for their best role with an available rank. */
            for (role = 0; role < 4; ++role) {
                if (ranks[role] < 8 && bestScore < roleScores[role]) {
                    bestScore = roleScores[role];
                    bestRole = role;
                }
            }
            if (bestRole != 0xff && ranks[bestRole] != 0xff) {
                if (MASTER_TRANSFER_CHECK_BUDGET) {
                    if (func_00B2B3E0(playerId) == 1 || func_00B028D0(playerId) == 1)
                        limit = club->transferFunds / 3;
                    else
                        limit = club->transferFunds / 15;
                    cost = (u16)func_00B05280(playerId);
                    if (limit < cost)
                        continue;
                }
                if (func_00AFE370(playerId) && (u8)func_00B029E0(playerId) != 1 &&
                    func_00B1E080(team, playerId, 0xff) >= MASTER_TRANSFER_MINIMUM &&
                    MASTER_TRANSFER_EXTRA_FILTER(playerId)) {
                    for (rank = 7; rank >= ranks[bestRole]; --rank) {
                        if (ranks[bestRole] == rank) {
                            shortlist[bestRole][rank].player = playerId;
                            shortlist[bestRole][rank].score = bestScore;
                        } else {
                            shortlist[bestRole][rank].player = shortlist[bestRole][rank - 1].player;
                            shortlist[bestRole][rank].score = shortlist[bestRole][rank - 1].score;
                        }
                    }
                }
            }
        }
    }
    count = 0;
    for (role = 0; role < 4; ++role) {
        for (rank = 0; rank < 8; ++rank) {
            if (shortlist[role][rank].player) {
                D_00B8C760[count++] = shortlist[role][rank].player;
            }
        }
    }
    return count;
}
