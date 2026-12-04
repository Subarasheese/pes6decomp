#ifndef PES6_MASTER_TRANSFER_RATINGS_H
#define PES6_MASTER_TRANSFER_RATINGS_H

#include "pes6/edit_player_params.h"

static inline u32 scoreForward(const Pes6EditPlayerParams *player) {
    u32 base, specials;
    if (player == 0) {
        return 0;
    } else {
        base = player->attack + player->balance + player->speed + player->accel + player->response +
               player->shotAcc + player->shotTec + player->heading + player->jump;
        specials = player->specialDribbling + player->postPlayer + player->positioning +
                   player->reaction + player->scoring;
        return (base + specials * 20) / 9U;
    }
}
static inline u32 scoreMidfield(const Pes6EditPlayerParams *player) {
    u32 base, specials;
    if (player == 0) {
        return 0;
    } else {
        base = player->attack + player->defence + player->stamina + player->speed +
               player->dribAcc + player->sPassAcc + player->lPassAcc + player->tech;
        specials = player->specialDribbling + player->playmaking + player->passing +
                   player->oneTouchPass + player->outside;
        return (base + specials * 20) / 8U;
    }
}
static inline u32 scoreDefence(const Pes6EditPlayerParams *player) {
    u32 base, specials;
    if (player == 0) {
        return 0;
    } else {
        base = player->defence + player->balance + player->accel + player->lPassAcc +
               player->lPassSpe + player->jump;
        specials = player->specialDribbling + player->passing + player->marking +
                   player->defensiveLineControl;
        return (base + specials * 20) / 6U;
    }
}
static inline u32 scoreGoalkeeper(const Pes6EditPlayerParams *player) {
    u32 base, specials;
    if (player == 0) {
        return 0;
    } else {
        base = player->defence + player->balance + player->response + player->jump + player->gkAbil;
        specials = player->penaltyStopper + player->oneOnOneStopper;
        return (base + specials * 20) / 5U;
    }
}

#endif
