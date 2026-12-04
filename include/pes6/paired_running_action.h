#ifndef PES6_PAIRED_RUNNING_ACTION_H
#define PES6_PAIRED_RUNNING_ACTION_H

#include "pes6/paired_player_action.h"

static inline void applyRunningCommand(PairedContext *ctx) {
    switch (ctx->control->command) {
    case 0x0:
    case 0x1:
    case 0x2:
    case 0x3:
    case 0x6:
    case 0x8:
    case 0x9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x14:
    case 0x15:
    case 0x1d:
    case 0x38:
    case 0x17:
    case 0x19:
    case 0x1a:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x1b:
    case 0x2e:
    case 0x2f:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x53:
    case 0x54:
    case 0x55:
        ctx->actor->action = 0xf;
        break;
    case 0x5:
    case 0xd:
    case 0x12:
    case 0x30:
    case 0x39:
    case 0x3a:
        ctx->actor->action = 0x11;
        break;
    case 0x13:
        ctx->actor->action = 0x14;
        break;
    }
}

#endif
