#ifndef PES6_NTGUI_CONFIG_TABLE_H
#define PES6_NTGUI_CONFIG_TABLE_H

#include "pes6/ntgui_collection_range.h"

enum { NTGUI_CONFIG_TEXT_LENGTH = 600 };

typedef struct {
    char bytes[NTGUI_CONFIG_TEXT_LENGTH];
} NtguiConfigText;

typedef struct {
    char key[NTGUI_CONFIG_TEXT_LENGTH], value[NTGUI_CONFIG_TEXT_LENGTH];
} NtguiConfigPair;

typedef struct {
    NtguiConfigPair *items;
    s32 capacity, initialCapacity, count, growth;
} NtguiConfigBucket;

typedef struct {
    NtguiConfigBucket *buckets;
    s32 capacity, initialCapacity, count, growth, entries;
} NtguiConfigTable;

extern NtguiConfigTable D_011E0CD8;

extern void func_00152030(NtguiConfigBucket *bucket, s32 initialCapacity, s32 growth);
extern void func_00152078(NtguiConfigBucket *bucket);
extern void func_00152150(NtguiConfigBucket *bucket, const NtguiConfigPair *pair);
extern void func_00154698(NtguiCollection *collection);
extern void func_00154770(NtguiCollection *collection, const NtguiConfigText *text);
extern void func_001524C0(NtguiConfigBucket *bucket, s32 entry);
extern void func_00152DB8(NtguiConfigTable *table, s32 initialCapacity, s32 growth);
extern void func_00152E00(NtguiConfigTable *table);
extern void func_00152ED8(NtguiConfigTable *table, const NtguiConfigBucket *bucket);
extern s32 func_001536D0(NtguiConfigTable *table, const char *key, s32 *bucket, s32 *entry);
extern void func_001537B8(NtguiConfigTable *table, s32 count);
extern s32 func_00153820(NtguiConfigTable *table, const char *key, const char *value);
extern char *func_00153CB8(NtguiConfigTable *table, const char *key);
extern s32 func_00153D20(NtguiConfigTable *table, const char *key);
extern u32 func_00153ED8(const char *key);
extern s32 func_00153F48(const char *first, const char *second);
extern s32 func_00153F78(const char *key, const char *value);
extern void func_00153FD0(const char *key, s32 number);
extern s32 func_001540B0(const char *key);
extern char *func_00154018(const char *key);
extern char *func_001B02B0(char *destination, const char *source);

#endif
