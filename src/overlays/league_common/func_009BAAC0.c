/* compiler: mwcc-3.0.1b210 */
#include "pes6/fixture_display.h"
#include "pes6/cup_saved_fixture.h"

void func_009BAAC0(CupSavedFixture *fixture, u8 row) {
    LeagueFixturePage *page = D_003EA9C0;
    if (!page)
        return;
    if (page->teamIds[row][0] == 0xffff ||
        page->teamIds[row][1] == 0xffff) {
        page->format[row] = 0;
        return;
    }
    if (fixture->scheduled == 1 && fixture->played == 0) {
        page->format[row] = 1;
        return;
    }
    if (fixture->twoLeg == 1 && fixture->returnLeg == 1) {
        if (page->walkover[row] == 1) {
            if (page->goals[row][0].leg != 0)
                page->format[row] = 14;
            else
                page->format[row] = 15;
        } else if (page->goals[row][0].penalties != 0 ||
                   page->goals[row][1].penalties != 0) {
            if (page->goals[row][0].penalties >
                page->goals[row][1].penalties)
                page->format[row] = 20;
            else
                page->format[row] = 21;
        } else if (page->goals[row][0].extraTime != 0 ||
                   page->goals[row][1].extraTime != 0) {
            if (page->goals[row][0].extraTime +
                    (page->firstLegScores[row][0] +
                     page->goals[row][0].leg) ==
                page->goals[row][1].extraTime +
                    (page->firstLegScores[row][1] +
                     page->goals[row][1].leg)) {
                if (page->firstLegScores[row][0] +
                        2 * (page->goals[row][0].leg +
                             page->goals[row][0].extraTime) >
                    page->goals[row][1].extraTime +
                        (page->goals[row][1].leg +
                         2 * page->firstLegScores[row][1]))
                    page->format[row] = 16;
                else
                    page->format[row] = 17;
            } else if (page->goals[row][0].extraTime >
                       page->goals[row][1].extraTime)
                page->format[row] = 18;
            else
                page->format[row] = 19;
        } else {
            if (page->firstLegScores[row][0] + page->goals[row][0].leg ==
                page->firstLegScores[row][1] + page->goals[row][1].leg) {
                if (page->firstLegScores[row][0] +
                        2 * (page->goals[row][0].leg +
                             page->goals[row][0].extraTime) >
                    page->goals[row][1].extraTime +
                        (page->goals[row][1].leg +
                         2 * page->firstLegScores[row][1]))
                    page->format[row] = 16;
                else
                    page->format[row] = 17;
            } else if (page->aggregateScores[row][0] >
                       page->aggregateScores[row][1])
                page->format[row] = 14;
            else
                page->format[row] = 15;
        }
    } else if (fixture->twoLeg == 1 && fixture->played == 1) {
        if (page->firstLegScores[row][0] > page->firstLegScores[row][1])
            page->format[row] = 11;
        else if (page->firstLegScores[row][0] == page->firstLegScores[row][1])
            page->format[row] = 12;
        else
            page->format[row] = 13;
    } else if (page->goals[row][0].penalties != 0 ||
               page->goals[row][1].penalties != 0) {
        if (page->goals[row][0].penalties >
            page->goals[row][1].penalties)
            page->format[row] = 9;
        else
            page->format[row] = 10;
    } else if (page->goals[row][0].extraTime != 0 ||
               page->goals[row][1].extraTime != 0) {
        if (page->goals[row][0].extraTime >
            page->goals[row][1].extraTime)
            page->format[row] = 7;
        else
            page->format[row] = 8;
    } else if (page->goals[row][0].leg > page->goals[row][1].leg)
        page->format[row] = 5;
    else
        page->format[row] = 6;
}
