#ifndef PES6_MATCH_PLAYER_INDEX_H
#define PES6_MATCH_PLAYER_INDEX_H

/* Index of match player id in Pes6MatchPlayers (0xFF stands for player 1). */
static inline int Pes6MatchPlayer_Index(int id)
{
    int index;

    if (id != 0xFF) {
        index = id % 23;
    } else {
        index = 1;
    }
    return index;
}

#endif
