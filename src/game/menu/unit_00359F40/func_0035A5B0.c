/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_display_loader.h"
#include "pes6/heap.h"

extern s32 func_0021E000(u32 id);

typedef struct {
    const MatchResourceSpec *specs;
    s32 count;
} LoaderMode;
#define MODE_RESOURCES(widget)                                                                          \
    {{3, 4, 0, 1, 0},                                                                                   \
     {1, 0, func_0035A7D0, 15, 0},                                                                      \
     {1, 1, 0, 15, 0},                                                                                  \
     {4, widget, 0, 15, 0},                                                                             \
     {0, 24, 0, 15, 0}}
const MatchResourceSpec D_003E65D0[16][5] = {
    MODE_RESOURCES(0x100ff), MODE_RESOURCES(0x10102), MODE_RESOURCES(0x1012b), MODE_RESOURCES(0x10103),
    MODE_RESOURCES(0x10104), MODE_RESOURCES(0x10105), MODE_RESOURCES(0x10106), MODE_RESOURCES(0x10107),
    MODE_RESOURCES(0x10108), MODE_RESOURCES(0x1012a), MODE_RESOURCES(0x1012c), MODE_RESOURCES(0x1012d),
    MODE_RESOURCES(0x1012e), MODE_RESOURCES(0x1012f), MODE_RESOURCES(0x10131), MODE_RESOURCES(0x10130)};

#undef MODE_RESOURCES

LoaderMode D_003B7B10[16] = {
    {D_003E65D0[0], 5},  {D_003E65D0[1], 5},  {D_003E65D0[2], 5},  {D_003E65D0[3], 5},
    {D_003E65D0[4], 5},  {D_003E65D0[5], 5},  {D_003E65D0[6], 5},  {D_003E65D0[7], 5},
    {D_003E65D0[8], 5},  {D_003E65D0[9], 5},  {D_003E65D0[10], 5}, {D_003E65D0[11], 5},
    {D_003E65D0[12], 5}, {D_003E65D0[13], 5}, {D_003E65D0[14], 5}, {D_003E65D0[15], 5}};

void func_0035A5B0(void)
{
    s32 count = D_003B7B10[D_003E9FBC->mode].count;
    const MatchResourceSpec *specs = D_003B7B10[D_003E9FBC->mode].specs;
    MatchLoadRecord *records = Pes6Heap_Alloc(count, sizeof(*records));
    s32 i;
    for (i = 0; i < count; i++) {
        const MatchResourceSpec *spec = &specs[i];
        s32 id = spec->lookup ? spec->lookup() : spec->resource;
        records[i].tag = spec->tag;
        records[i].resource = id;
        records[i].option = spec->option;
    }
    D_003E9FBC->records = records;
    D_003E9FBC->count = count;
    D_003E9FBC->resource = func_0021E000(records[1].resource);
}
