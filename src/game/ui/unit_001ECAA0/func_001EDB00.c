/* compiler: mwcc-3.0.1b151 */
#include "types.h"

typedef struct LabelRun {
    struct LabelRun *previous, *next;
} LabelRun;

typedef struct {
    LabelRun *head, *tail;
    u8 reserved08[0x34 - 8];
    u16 count, totalLength;
    u8 reserved38[2], flags;
} LabelRunList;

extern LabelRun *func_001ED5F0(s32 length);

LabelRun *func_001EDB00(LabelRunList *list, s32 length) {
    LabelRun *run;

    if (!list) {
        return 0;
    } else {
        run = func_001ED5F0(length);
        if (run == 0) {
            return 0;
        }
        if (list->head == 0) {
            list->head = run;
            run->previous = 0;
        } else {
            list->tail->next = run;
            run->previous = list->tail;
        }
        list->tail = run;
        ++list->count;
        run->next = 0;
        list->totalLength += (u16)length;
        list->flags |= 2;
        return run;
    }
}
