/* compiler: mwcc-3.0.1b198-sdata0 */
#include "pes6/m2c.h"

typedef struct {
    s32 pad;
    s32 prio;
} C85Info;

typedef struct C85Node {
    u8 pad[0x7C];
    C85Info *info;
    struct C85Node *prev;
    struct C85Node *next;
} C85Node;

extern C85Node *D_00CCCD90;
extern C85Node *D_00CCCD94;

void func_00C85D60(C85Node *node) {
    C85Node *it;

    node->prev = NULL;
    node->next = NULL;
    if (D_00CCCD90 == NULL) {
        D_00CCCD90 = node;
        D_00CCCD94 = node;
        return;
    }
    it = D_00CCCD90;
    do {
        if (it->info->prio >= node->info->prio) {
            if (it == D_00CCCD90) {
                it->prev = node;
                node->next = it;
                D_00CCCD90 = node;
                return;
            } else {
                it->prev->next = node;
                node->prev = it->prev;
                node->next = it;
                it->prev = node;
                return;
            }
        }
        if (it == D_00CCCD94) {
            it->next = node;
            node->prev = it;
            D_00CCCD94 = node;
            return;
        }
        it = it->next;
    } while (it != NULL);
}
