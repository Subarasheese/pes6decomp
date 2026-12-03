/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/connect_dialog.h"

typedef struct {
    u8 loaded : 1;
    u8 mode : 6;
} ConnectTableFlags;

enum { CONNECT_TEAM_COUNT = 72, CONNECT_ENTRY_COUNT = 616 };
extern ConnectTableEntry D_00B00C80[CONNECT_TEAM_COUNT], D_00B00EC0[CONNECT_ENTRY_COUNT];
extern ConnectTableFlags D_00B02200[];
extern s32 D_00B02208[];
extern void *func_001C48E8(void *out, s32 value, u32 size);

static inline void copyConnectTable(ConnectTableEntry *dest, const ConnectTableEntry *src, s32 count)
{
    do {
        u32 firstWord = src->first, secondWord = src->second;
        ++src;
        dest->first = firstWord;
        dest->second = secondWord;
        ++dest;
    } while (--count > 0);
}

void func_00AE4690(const ConnectTableEntry *first, const ConnectTableEntry *second,
                   s32 mode, s32 value)
{
    if (second) {
        copyConnectTable(D_00B00C80, first, CONNECT_TEAM_COUNT);
        copyConnectTable(D_00B00EC0, second, CONNECT_ENTRY_COUNT);
        D_00B02200[0].loaded = 1;
        D_00B02200[0].mode = mode;
        D_00B02208[0] = value;
    } else {
        func_001C48E8(D_00B00C80, 0, sizeof(D_00B00C80));
        func_001C48E8(D_00B00EC0, 0, sizeof(D_00B00EC0));
        D_00B02200[0].loaded = 0;
        D_00B02200[0].mode = 0;
        D_00B02208[0] = 0;
    }
}
