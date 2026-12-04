#ifndef PES6_MODEL_TEXTURE_VALUES_H
#define PES6_MODEL_TEXTURE_VALUES_H

#include "types.h"

typedef struct {
    u8 reserved00[0x38];
    u32 count;
    s32 offset;
} TextureValueTable;

/* Model texture coordinates occupy the translation row of the 4-by-4 UV transform. */
typedef struct {
    f32 basis[3][4];
    f32 u, v, z, w;
} ModelTextureTransform;

typedef struct {
    u8 reserved00[0xc];
    u8 *flags;
    s32 *values;
    s32 *alternate;
    u8 reserved18[4];
    s32 field1c;
    ModelTextureTransform *transforms;
} TextureValueOwner;

typedef struct {
    TextureValueTable *table;
    TextureValueOwner *owner;
} ModelTexturePair;

typedef struct {
    s32 enabled;
    TextureValueTable *table;
    TextureValueOwner *owner;
    u8 reserved0c[16];
} ModelEntry28;

typedef struct {
    s32 enabled;
    TextureValueTable *table;
    TextureValueOwner *owner;
    s8 style, variant;
    u8 reserved0e[6];
} ModelEntry20;

typedef struct {
    TextureValueOwner *owner;
    TextureValueOwner *linkedOwner;
    TextureValueTable *table;
    u8 reserved0c[8];
} OptionalModelTexture;

typedef struct {
    u8 reserved00[4];
    s8 pairCount, entry28Count, entry20Count, optionalCount;
    u8 reserved08[0x0c];
    ModelTexturePair *pairs;
    ModelEntry28 *entries28;
    ModelEntry20 *entries20;
    OptionalModelTexture *optional;
    u8 reserved24[8];
    ModelTexturePair *activePair;
    u8 reserved30[4];
    OptionalModelTexture *activeOptional;
} ModelValues;

typedef void AssignTextureValue(TextureValueTable *table, TextureValueOwner *owner, s32 id, s32 value);

extern ModelTextureTransform *func_001432B0(TextureValueTable *table, TextureValueOwner *owner, s32 id);
extern void func_0017DCE0(ModelValues *model, s32 id, u8 value);
extern void func_0017DB10(ModelValues *model, s32 id, f32 u, f32 v);
extern void func_00143300(TextureValueTable *table, TextureValueOwner *owner, s32 id, u8 value);
extern AssignTextureValue func_00143180, func_001431D0, func_00143220;
extern void func_0017DF80(AssignTextureValue *assign, ModelValues *model, s32 id, s32 value);

#endif
