/* compiler: mwcc-3.0.1b210 */
#include "types.h"

typedef struct {
    u8 reserved00[0x18];
    u8 active;
} RankingStatus;

typedef struct {
    u8 reserved00[0x38];
    RankingStatus status;
    u8 remaining51[0x120];
} RankingPanel;

extern void func_009ECAB0(void *panel);
extern void func_009EEEC0(void *part);
extern void func_009EF0C0(void *part);
extern void func_009EF7B0(void *part);
extern void func_009EF9A0(void *part);
extern void func_009EFB80(void *part);
extern void func_009EFEA0(void *part);
extern void func_009F0110(void *part);
extern void func_009F0410(RankingStatus *status);

extern void Pes6Heap_Free(void *allocation);

s32 func_009EB3E0(RankingPanel **owner)
{
    u8 *base;
    void *part;
    RankingStatus *status;

    base = (u8 *)*owner;
    func_009ECAB0(base);
    func_009EEEC0(base + 0x170);
    func_009EF0C0(base + 0xe0);
    func_009EF7B0(base + 0xb0);
    func_009EF9A0(base + 0x9c);
    func_009EFB80(base + 0x78);
    part = base + 0x54;
    func_009EFEA0(part);
    func_009F0110(part);
    status = &((RankingPanel *)base)->status;
    func_009F0410(status);
    status->active = 0;
    Pes6Heap_Free(base);
    return 1;
}
