/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_round_robin.h"

enum { ROUND_ROBIN_TEAMS = 20 };
typedef struct {
    s32 lastSide;
    u32 streak;
} FixtureSideHistory;
extern void *memcpy(void *destination, const void *source, u32 size);

void func_0098A0F0(s32 rounds, s32 pairs, s32 teams, s32 bye, FixtureRound *grid, u8 output[][2]) {
    s32 pair;
    s32 first;
    s32 team;
    s32 selected;
    s32 i;
    s32 valid;
    s8(*copy)[2];
    s32 count;
    s32 second;
    u8 opposite;
    FixtureSideHistory *history;
    u8 keep;
    history = func_0096DB90(ROUND_ROBIN_TEAMS * sizeof(*history));
    copy = func_0096DB90(LEAGUE_PAIRINGS * sizeof(*copy));
    count = 0;
    for (i = 0; i < ROUND_ROBIN_TEAMS; ++i) {
        history[i].lastSide = 0;
        history[i].streak = 0;
    }

    /* Each grid mask contains the two team indices in one pairing. */
    for (i = 0; i < rounds; ++i)
        for (pair = 0; pair < pairs; ++pair) {
            first = -1;
            second = -1;
            for (team = 0; team < teams; ++team) {
                if ((1U << team) & grid[i][pair]) {
                    if (first == -1)
                        first = team;
                    else {
                        second = team;
                        break;
                    }
                }
            }
            if (bye != 0 && ((1U << bye) & grid[i][pair])) {
                if (first == bye)
                    selected = second;
                else if (second == bye)
                    selected = first;
                output[count][0] = selected;
                output[count][1] = ROUND_ROBIN_TEAMS;
                ++count;
            } else {
                if (history[first].lastSide == history[second].lastSide) {
                    if (history[first].lastSide == 0) {
                        opposite = 1;
                        keep = 0;
                    } else {
                        opposite = 0;
                        keep = 1;
                    }
                    if (history[first].streak <= history[second].streak) {
                        output[count][keep] = first;
                        ++history[first].streak;
                        output[count][opposite] = second;
                        history[second].lastSide = opposite;
                        history[second].streak = 1;
                    } else {
                        output[count][opposite] = first;
                        history[first].lastSide = opposite;
                        history[first].streak = 1;
                        output[count][keep] = second;
                        ++history[second].streak;
                    }
                } else {
                    if (history[first].streak <= history[second].streak)
                        selected = second;
                    else {
                        selected = first;
                        first = second;
                    }
                    if (history[selected].lastSide == 0) {
                        output[count][1] = selected;
                        history[selected].lastSide = 1;
                        history[selected].streak = 1;
                        output[count][0] = first;
                        history[first].lastSide = 0;
                        history[first].streak = 1;
                    } else {
                        output[count][0] = selected;
                        history[selected].lastSide = 0;
                        history[second].streak = 1;
                        output[count][1] = first;
                        history[first].lastSide = 1;
                        history[first].streak = 1;
                    }
                }
                ++count;
            }
        }

    /* Drop bye entries and fill the remaining output slots with the empty marker. */
    memcpy(copy, output, count * sizeof(*copy));
    valid = 0;
    for (i = 0; i < count; ++i) {
        if (copy[i][0] != ROUND_ROBIN_TEAMS && copy[i][1] != ROUND_ROBIN_TEAMS) {
            output[valid][0] = copy[i][0];
            output[valid][1] = copy[i][1];
            ++valid;
        }
    }
    for (i = valid; i < count; ++i) {
        ((s8 (*)[2])output)[i][0] = -1;
        ((s8 (*)[2])output)[i][1] = -1;
    }
    func_0096DA00(history);
    func_0096DA00(copy);
}
