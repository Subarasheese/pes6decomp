/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_score_event.h"
#include "pes6/match_score_report.h"
#include "pes6/match_highlights.h"
#include "pes6/match_event_record.h"
#include "pes6/match_random.h"

typedef struct {
    s32 priority;
    u8 event, side, period, minute, clip, rank, reserved0a[6];
} RankedHighlight;
extern void *func_001C48E8(void *dest, s32 value, u32 length);

s32 func_00369250(MatchScoreEvent *report, SideMatchState *sides) {
    s32 options[HIGHLIGHTS];
    RankedHighlight ranked[HIGHLIGHTS];
    s32 i, j, count, best, selected, size;

    func_001C48E8(report->clips, 255, sizeof(report->clips));
    report->previousHome = func_003336A0(sides, 0);
    report->previousAway = func_003336A0(sides, 1);
    count = 0;
    selected = -1;
    for (i = 0; i < report->count; ++i) {
        HighlightInfo *info = &D_00CBD3B0[i];
        RankedHighlight *r = &ranked[count];
        if (Pes6Job_GetManager()->highlightPeriod != 255 &&
            info->period != Pes6Job_GetManager()->highlightPeriod)
            continue;
        switch (info->kind) {
        case 0:
            if (report->previousHome == info->goals[0] && report->previousAway == info->goals[1]) {
                best = info->priority;
                selected = i;
            }
            r->clip = i;
            r->priority = info->priority;
            r->side = info->side;
            r->event = 0;
            r->period = info->period;
            r->minute = info->minute;
            ++count;
            break;
        default:
            if (func_00C59D90((u8)i) == NO_EVENT)
                break;
            r->clip = i;
            r->priority = info->priority;
            r->event = 1;
            r->side = info->side;
            r->period = info->period;
            r->minute = info->minute;
            ++count;
        }
    }
    for (i = 0; i < count; ++i) {
        ranked[i].rank = 0;
        for (j = 0; j < count; ++j)
            if (ranked[i].clip != ranked[j].clip && ranked[i].priority < ranked[j].priority)
                ++ranked[i].rank;
    }
    if (selected != -1) {
        report->clips[1] = selected;
        i = 0;
        for (size = 0; i < count; ++i)
            if (selected != ranked[i].clip && ranked[i].priority >= best)
                options[size++] = ranked[i].clip;
        if (size)
            report->clips[0] = options[func_0032E980(size)];
        if (report->clips[0] == 255) {
            i = 0;
            for (size = 0; i < count; ++i)
                if (selected != ranked[i].clip && ranked[i].priority < best)
                    options[size++] = ranked[i].clip;
        }
        if (size)
            report->clips[0] = options[func_0032E980(size)];
    } else {
        i = 0;
        for (size = 0; i < count; ++i)
            if (ranked[i].event == 0)
                options[size++] = ranked[i].clip;
        switch (size) {
        case 2:
            report->clips[0] = options[0];
            report->clips[1] = options[1];
            break;
        case 1:
            report->clips[1] = options[0];
            break;
        case 0:
            break;
        default:
            report->clips[0] = options[size - 2];
            report->clips[1] = options[size - 1];
            break;
        }
        if (report->clips[1] == 255 || report->clips[0] == 255) {
            i = 0;
            for (size = 0; i < count; ++i)
                if (ranked[i].event == 1)
                    options[size++] = ranked[i].clip;
            switch (size) {
            case 0:
                break;
            case 1:
                if (report->clips[1] != 255)
                    report->clips[0] = options[0];
                break;
            default:
                if (report->clips[1] != 255) {
                    report->clips[0] = options[func_0032E980(size)];
                } else {
                    do {
                        report->clips[1] = options[func_0032E980(size)];
                        report->clips[0] = options[func_0032E980(size)];
                    } while (report->clips[0] == report->clips[1]);
                    if (report->clips[1] < report->clips[0]) {
                        u8 temp = report->clips[1];
                        report->clips[1] = report->clips[0];
                        report->clips[0] = temp;
                    }
                }
                break;
            }
        }
    }
    if (D_00CBD3B0[report->clips[1]].period == D_00CBD3B0[report->clips[0]].period &&
        report->clips[1] < report->clips[0] && !D_00CBD3B0[report->clips[1]].kind &&
        !D_00CBD3B0[report->clips[0]].kind) {
        u8 temp = report->clips[1];
        report->clips[1] = report->clips[0];
        report->clips[0] = temp;
    }
    if (report->clips[1] == 255 || report->clips[0] == 255)
        return 0;
    if (report->clips[1] == report->clips[0])
        return 0;
    if (report->half < 2)
        report->halfUsed[report->half] = 1;
    return 1;
}
