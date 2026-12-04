/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_competition_pad.h"
#include "pes6/saved_roster.h"
#include "pes6/match_option_slots.h"
extern s32 func_00225940(u8 slot);
extern void func_0024CE30(MatchPadSlot *slots), func_00220A30(char *name);
extern u8 *func_00225280(u8 row);
extern const char *func_00225520(u8 slot);
extern void *memcpy(void *, const void *, u32), *memset(void *, s32, u32);
static inline void setCompetitionPadSides(MatchPadSlot *slots, s8 first, s8 second) {
    slots[0].side = first;
    slots[1].side = second;
    slots[2].side = 0;
    slots[3].side = 0;
    slots[4].side = 0;
    slots[5].side = 0;
    slots[6].side = 0;
    slots[7].side = 0;
}
void func_0094BE40(s32 home, s32 away) {
    char name[sizeof(((MatchPadSlot *)0)->name)] = {0};
    MatchPadSlot slots[MATCH_PAD_COUNT];
    u8 i;
    MatchPadSlot *slot;
    MatchOptionPreset *preset;
    func_0024CE30(slots);
    home = (u8)home;
    away = (u8)away;
    i = 0;
    slot = slots;
    preset = D_00591970;
    for (; i <= 1; ++i) {
        if (i == 0 && home == 0)
            continue;
        if (i == 1 && away == 0)
            continue;
        {
            s32 side = (s32)i % 2;
            SavedPadSettings *saved = (SavedPadSettings *)func_00225160(D_003E77B0->team[side]);
            slot->nameMode = saved->nameMode;
            slot->assignment = saved->assignment;
            slot->option = saved->option;
            slot->setting33 = saved->setting33;
            memcpy(preset, func_00225280(D_003E77B0->team[side]), sizeof(*preset));
            if (func_002260F0(D_003E77B0->team[side])->name[0] == 0) {
                if ((func_00225940(D_003E77B0->team[side]) & 255U) == 1) {
                    func_00220A30(name);
                    memcpy(slot->name, name, sizeof(name));
                } else
                    memset(slot->name, 0, sizeof(name));
            } else
                memcpy(slot->name, func_00225520(D_003E77B0->team[side]), sizeof(name));
            ++slot;
            ++preset;
        }
    }
    if (home > 0 && away == 0) {
        setCompetitionPadSides(slots, -1, 0);
        if (func_002259E0() == 1)
            for (i = 0; i < MATCH_PAD_COUNT; ++i) {
                s8 side = (D_003E77B0->padSides >> (4 * i)) & 15;
                if (side != 0 && side != 10)
                    slots[i].side = -side;
            }
    } else if (home == 0 && away > 0) {
        setCompetitionPadSides(slots, 1, 0);
        if (func_002259E0() == 1)
            for (i = 0; i < MATCH_PAD_COUNT; ++i) {
                s8 side = (D_003E77B0->padSides >> (4 * i)) & 15;
                if (side != 0 && side != 10)
                    slots[i].side = side;
            }
    } else if (home > 0 && away > 0) {
        setCompetitionPadSides(slots, -1, 1);
    }
    applyCompetitionPadConnections(slots);
}
