/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"
#include "pes6/club_roster.h"
#include "pes6/saved_roster.h"
#include "pes6/clear_bytes.h"
typedef struct {
    u8 team, unknown01, rating;
    /* Each season history slot reads the seed again. */
    volatile u8 seasonPoints;
} InitialClubRating;
/* The retail loop scans one slot per possible club ID. Only the first 121
 * entries are starting ratings. Longer searches also read the following
 * callback descriptors and the first 32 bytes of the mutable transfer data. */
enum { MASTER_INITIAL_CLUBS = 121, MASTER_SEED_SCAN = CLUB_LIMIT - CLUB_FIRST };
typedef union {
    InitialClubRating scan[MASTER_SEED_SCAN];
    struct {
        InitialClubRating clubs[MASTER_INITIAL_CLUBS];
        u8 reserved1E4[0xc];
        u32 callbackDescriptors[2][3];
        u8 reserved208[8];
        u8 transferDataPrefix[0x20];
    } layout;
} MasterInitialClubStorage;
typedef char check_initial_club_storage[sizeof(MasterInitialClubStorage) == 0x230 ? 1 : -1];
extern MasterInitialClubStorage D_00B7F540;

extern s32 func_00238330(u8 team);
extern void func_00B01980(void);

void func_00B01430(void) {
    u16 sorted[MASTER_RANKED_CLUBS], divisions[MASTER_RANKED_DIVISIONS + 1];
    s32 i, j, seed;
    u8 pass;
    Pes6MatchTeamData *match;
    MasterCompetitionRecords *save;
    clearBytes(sorted, sizeof(sorted));
    clearBytes(divisions, sizeof(divisions));
    match = func_00237530(SAVED_FIRST);
    for (i = 0; i < MASTER_RANKED_CLUBS; ++i) {
        SavedTeam *club = func_002260F0((u8)i);
        u16 team;
        if (!club)
            return;
        for (j = 0; j < SAVED_TEAM_RATING_HISTORY; ++j)
            club->ratingHistory[j] = 0;
        club->previousRankingPlace = 0;
        team = func_00225680((u8)i);
        if (team == SAVED_FIRST)
            team = match->originalTeam;
        for (seed = 0; seed <= MASTER_SEED_SCAN - 1; seed++) {
            if (team == D_00B7F540.scan[seed].team) {
                if (match->originalTeam == D_00B7F540.scan[seed].team) {
                    sorted[i] = 13;
                    club->rating = 13;
                    for (j = 1; j < SAVED_TEAM_RATING_HISTORY; ++j)
                        club->ratingHistory[j] = 3;
                } else {
                    club->rating = sorted[i] = D_00B7F540.scan[seed].rating;
                    for (j = 1; j < SAVED_TEAM_RATING_HISTORY; ++j)
                        club->ratingHistory[j] = D_00B7F540.scan[seed].seasonPoints;
                }
                divisions[(u8)func_00238330((u8)i)] += sorted[i];
                break;
            }
        }
    }
    for (pass = MASTER_RANKED_CLUBS; pass > 0; --pass) {
        for (i = 0; i < pass - 1; ++i) {
            if (sorted[i] < sorted[i + 1]) {
                u16 temp = sorted[i];
                sorted[i] = sorted[i + 1];
                sorted[i + 1] = temp;
            }
        }
    }
    for (j = 0; j < MASTER_RANKED_CLUBS; ++j) {
        SavedTeam *club = func_002260F0((u8)j);
        if (!club)
            return;
        for (i = 0; i < MASTER_RANKED_CLUBS; ++i) {
            if (club->rating == sorted[i]) {
                club->rankingPlace = (u8)i;
                break;
            }
        }
    }
    for (i = 0; i < MASTER_RANKED_CLUBS - 1; ++i) {
        SavedTeam *club = func_002260F0((u8)i);
        u8 tied;
        if (!club)
            return;
        tied = 0;
        for (j = i + 1; j < MASTER_RANKED_CLUBS; ++j) {
            SavedTeam *other = func_002260F0((u8)j);
            /* The original checks the outer team again here. */
            if (!club)
                return;
            if (club->rankingPlace == other->rankingPlace) {
                ++tied;
                other->rankingPlace += tied;
            }
        }
    }
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return;
    for (i = 0; i < MASTER_RANKED_DIVISIONS; ++i)
        save->standings.points[i] = divisions[i];
    func_00B01980();
    for (i = 0; i < MASTER_RANKED_DIVISIONS; ++i)
        save->standings.previousPlace[i] = save->standings.place[i];
    for (i = 0; i < MASTER_RANKED_DIVISIONS; ++i) {
        for (j = 0; j < MASTER_RANKED_DIVISIONS; ++j) {
            if (j == save->standings.place[i]) {
                save->standings.previousPoints[i] = 130 - (j * 2);
                save->standings.points[i] = 0;
                break;
            }
        }
    }
}
