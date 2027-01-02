/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct Task Task;
struct Task {
    void (*run)(Task *);
    s32 (*stop)(Task *);
    u8 dead;
    u8 stopping;
    u8 pad[2];
    s32 delay;
    Task *prev;
    Task *next;
};

typedef struct {
    u8 pad0[2];
    u8 busy;
    u8 pad3[0x18 - 3];
    s32 (*poll)(void);
    Task *head;
    Task *free;
} TaskMgr;

TaskMgr *func_00256140(void);

void func_00305F60(void) {
    TaskMgr *m;
    Task *t;
    Task *next;

    m = func_00256140();
    if (m->busy != 0) {
        if (m->poll() == 0) {
            return;
        }
        m->busy = 0;
    }
    for (t = m->head->next; t != m->head; t = t->next) {
        if (t->delay != 0) {
            t->delay--;
        } else if (t->stopping != 0) {
            if (t->stop(t) != 0) {
                t->stopping = 0;
                t->stop = 0;
            }
        } else if (t->run != 0) {
            t->run(t);
        }
    }
    for (t = m->head->next; t != m->head; t = next) {
        next = t->next;
        if (t->dead != 0) {
            t->prev->next = next;
            t->next->prev = t->prev;
            t->next = m->free->next;
            m->free->next = t;
            t->prev = 0;
            t->dead = 0;
        }
    }
}
