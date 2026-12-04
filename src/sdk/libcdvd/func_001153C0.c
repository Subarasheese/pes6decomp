/* compiler: ee-gcc-2.9-G0 */
/* Adapted from gt4-decomp, src/libstream/unit_0057A128/func_0058D4C8.c.
 * MIT licence. See THIRD_PARTY.md. */
#include "pes6/memory_card_worker.h"

struct Sema {
    int current, maximum, initial, waiting;
    unsigned int attributes;
    const char *option;
};
struct Client {
    char pad[0x24];
    void *server;
};
extern int D_00374654, D_00374658;
extern struct Client D_003F3880;
extern int D_003F4E40[3];
extern char D_003F3900[], D_003C4470[], D_003C4480[], D_003C4498[], D_003C44D0[], D_003C44F8[];
int func_00115ED8(int, int *, int *);
int func_00105360(struct Sema *);
int func_00105370(int);
int func_00105380(int);
int WaitSema(int);
int printf(const char *, ...);
void sceSifInitRpc(unsigned int mode);
int sceSifBindRpc(struct Client *, unsigned int service, int mode);
int sceSifCallRpc(struct Client *, int command, unsigned int mode, void *send, int sendSize,
                  void *reply, int replySize, void (*complete)(void *), void *argument);
extern char D_003C44B0[];
extern int D_0037465C;
extern int DelayThread(unsigned int microseconds);
static inline void releaseCardSemaphores(void) {
    func_00105370(D_00374654);
    D_00374654 = -1;
    func_00105370(D_00374658);
    D_00374658 = -1;
}

int func_001153C0(void) {
    struct Sema sem;
    int attempts = 0, result;
    if (D_00374654 < 0) {
        sem.initial = 1;
        sem.option = D_003C4470;
        sem.maximum = 1;
        D_00374654 = func_00105360(&sem);
        if (D_00374654 == -1)
            return -101;
        sem.maximum = 1;
        sem.initial = 0;
        sem.option = D_003C4480;
        result = func_00105360(&sem);
        D_00374658 = result;
        if (result == -1) {
            func_00105370(D_00374654);
            D_00374654 = result;
            return -101;
        }
    }
    func_00115ED8(0, 0, 0);
    WaitSema(D_00374654);
    sceSifInitRpc(0);
    for (;;) {
        if (sceSifBindRpc(&D_003F3880, 0x80000400, 0) < 0) {
            printf(D_003C4498);
            for (;;)
                ;
        }
        if (D_003F3880.server)
            break;
        DelayThread(10000);
        attempts++;
        if (attempts >= 512) {
            printf(D_003C44B0);
            return -91;
        }
    }
    D_0037465C = func_00116D28();
    if (D_0037465C < 0) {
        releaseCardSemaphores();
        return -101;
    }
    result = sceSifCallRpc(&D_003F3880, 254, 0, D_003F3900, 48, D_003F4E40, 12, 0, 0);
    if (result < 0) {
        D_003F3880.server = 0;
        releaseCardSemaphores();
        return -91;
    }
    if (D_003F4E40[1] < 522) {
        printf(D_003C44D0);
        D_003F3880.server = 0;
        releaseCardSemaphores();
        return -120;
    }
    if (D_003F4E40[2] < 526) {
        printf(D_003C44F8);
        D_003F3880.server = 0;
        releaseCardSemaphores();
        return -121;
    }
    func_00105380(D_00374654);
    return D_003F4E40[0];
}
