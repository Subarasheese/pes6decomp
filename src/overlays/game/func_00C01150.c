/* compiler: mwcc-3.0.1b151-merged-sections */
#include "pes6/match_event_recorder.h"

extern u32 D_00CBD890[], D_00CBD894[];
extern u8 D_00CBD898[9], D_00CBD8A1[9], D_00CBD8AA[9], D_00CBD8B3[9];
extern u8 D_00592704[];

/* Both records use the same event-to-slot assignments. */
#define MATCH_EVENT_SLOTS(ROW)                                                                     \
    ROW(0, 0)                                                                                      \
    ROW(1, 0)                                                                                      \
    ROW(2, 1) ROW(3, 1) ROW(4, 0) ROW(5, 1) ROW(6, 1) ROW(7, 8) ROW(8, 1) ROW(9, 1) ROW(10, 0)     \
        ROW(11, 2) ROW(12, 2) ROW(13, 2) ROW(14, 2) ROW(15, 2) ROW(16, 2) ROW(17, 2) ROW(18, 2)    \
            ROW(19, 1) ROW(20, 3) ROW(21, 3) ROW(22, 3) ROW(23, 3) ROW(24, 7) ROW(25, 7)           \
                ROW(26, 7) ROW(27, 7) ROW(28, 4) ROW(29, 4) ROW(30, 5) ROW(31, 6) ROW(32, 6)       \
                    ROW(33, 7) ROW(34, 7) ROW(35, 7) ROW(36, 7) ROW(37, 7) ROW(38, 7) ROW(39, 7)   \
                        ROW(40, 7) ROW(41, 7) ROW(42, 7) ROW(43, 7) ROW(44, 8) ROW(45, 0)

static void func_00C01150(s32 event, s32 level, s32 payload) {
    if (event >= 46)
        event = 0;
    if (level > 12)
        level = 12;

#define RECORD_LEVEL(id, slot)                                                                     \
    case id:                                                                                       \
        D_00CBD8AA[slot] = level;                                                                  \
        D_00CBD8B3[slot] = payload;                                                                \
        break;
    switch (event) { MATCH_EVENT_SLOTS(RECORD_LEVEL) }
#undef RECORD_LEVEL
}

void func_00C01540(s32 event, s32 first, s32 second, s32 level, s32 payload) {
    if (event >= 46)
        event = 0;
    /* Match events use nonnegative IDs. Values from 32 onward use the second word. */
    if (event < 32)
        D_00CBD890[0] |= 1u << event;
    else
        D_00CBD894[0] |= 1u << (event - 32);
    if (first > 23)
        first = 1;
    if (second > 23)
        second = 12;
    if (level > 12)
        level = 12;

#define RECORD_PARTICIPANTS(id, slot)                                                              \
    case id:                                                                                       \
        D_00CBD898[slot] = first;                                                                  \
        D_00CBD8A1[slot] = second;                                                                 \
        break;
    switch (event) { MATCH_EVENT_SLOTS(RECORD_PARTICIPANTS) }
#undef RECORD_PARTICIPANTS

    func_00C01150(event, level, payload);
    switch (event) {
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
        D_00592704[0] = event;
        break;
    }
}
