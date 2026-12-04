#ifndef PES6_HTTPS_RANDOM_WORD_H
#define PES6_HTTPS_RANDOM_WORD_H

#include "pes6/disc_clock.h"

typedef s32 (*HttpsNextRandom)(void);

static inline u32 seedFromDiscClock(const Ps2DiscClock *clock)
{
    union {
        u32 value;
        u8 bytes[4];
    } seed;
    seed.bytes[0] = clock->day;
    seed.bytes[1] = clock->hour;
    seed.bytes[2] = clock->minute;
    seed.bytes[3] = clock->second;
    return seed.value;
}

static inline void generateRandomOctet(u8 *octet, HttpsNextRandom next)
{
    *octet = (u8)(u32)(((f32)next() / 2147483520.0f) * 256.0f);
}

static inline s32 generateRandomWord(u32 *word, HttpsNextRandom next)
{
    u8 byte = 0;
    generateRandomOctet(&byte, next);
    *word = (u32)byte << 24;
    generateRandomOctet(&byte, next);
    *word |= (u32)byte << 16;
    generateRandomOctet(&byte, next);
    *word |= (u32)byte << 8;
    generateRandomOctet(&byte, next);
    *word |= byte;
    return 0;
}

#endif
