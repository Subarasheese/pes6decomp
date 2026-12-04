#ifndef PES6_MATCH_SQUAD_FIELD_H
#define PES6_MATCH_SQUAD_FIELD_H

#include "pes6/match_player.h"

/* The linker addresses these fields in Pes6MatchSquads from their position in the first record.
 * The first index selects a squad and the second selects one of its 32 player records. */
typedef struct {
    u8 value;
    u8 reserved[sizeof(Pes6SquadSetupPlayer) - sizeof(u8)];
} SquadByteField;
typedef struct {
    s32 value;
    u8 reserved[sizeof(Pes6SquadSetupPlayer) - sizeof(s32)];
} SquadWordField;
typedef struct {
    s16 value;
    u8 reserved[sizeof(Pes6SquadSetupPlayer) - sizeof(s16)];
} SquadHalfField;
extern SquadHalfField D_00592A64[2][32]; /* fieldE4 */
extern const SquadHalfField D_00592A66[2][32]; /* fieldE6 */
extern const SquadByteField D_00592994[2][32]; /* emptyPlayer, offset 0x14 */
extern const SquadWordField D_00592998[2][32]; /* field18 */
extern const SquadWordField D_00592A40[2][32]; /* starting stamina, offset 0xc0 */
extern const SquadByteField D_00592A54[2][32]; /* fieldD4 */
extern const SquadWordField D_00592A58[2][32]; /* fieldD8 */
extern const SquadByteField D_00592A78[2][32]; /* extra.second.bytes[0], offset 0xf8 */

#endif
