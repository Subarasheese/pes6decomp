/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/player_params_access.h"
extern u8 func_00225820(void), func_002249A0(u8 team, u8 index);
extern void func_00224700(u8 team, u8 slot, u8 number);
void func_009314C0(u8 team) {
    u8 numbers[SAVED_SQUAD_SIZE];
    u8 roles[SAVED_SQUAD_SIZE];
    u16 ids[SAVED_SQUAD_SIZE];
    u8 i;
    u8 j, shirt, other;
    if (team == func_00225820())
        return;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        Pes6EditPlayerParams *p;
        ids[i] = func_00224BC0(team, i);
        numbers[i] = func_002249A0(team, i);
        if (ids[i]) {
            p = func_00970870(ids[i]);
            if (p)
                roles[i] = p->registeredPosition;
        }
    }
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        if (ids[i]) {
            if (numbers[i] == 0 && roles[i] != 0) {
                other = i;
                for (j = 0; j < SAVED_SQUAD_SIZE; ++j) {
                    if (ids[j]) {
                        if (roles[j] == 0)
                            other = j;
                        if (i != other)
                            break;
                    }
                }
                if (i != other) {
                    u8 tmp = numbers[i];
                    numbers[i] = numbers[other];
                    numbers[other] = tmp;
                }
            }
            for (shirt = 1; shirt < 9; ++shirt) {
                if (shirt == numbers[i] && roles[i] == 0) {
                    other = i;
                    for (j = 0; j < SAVED_SQUAD_SIZE; ++j) {
                        if (ids[j]) {
                            if (roles[j] != 0)
                                other = j;
                            if (i != other)
                                break;
                        }
                    }
                    if (i != other) {
                        u8 tmp = numbers[i];
                        numbers[i] = numbers[other];
                        numbers[other] = tmp;
                    }
                }
            }
            for (shirt = 9; shirt < 11; ++shirt) {
                if (shirt == numbers[i] && roles[i] != 12 && roles[i] != 5 && roles[i] != 7 &&
                    roles[i] != 8 && roles[i] != 9) {
                    other = i;
                    for (j = 0; j < SAVED_SQUAD_SIZE; ++j) {
                        if (ids[j]) {
                            if (roles[j] == 5)
                                other = j;
                            if (roles[j] == 7)
                                other = j;
                            if (roles[j] == 8)
                                other = j;
                            if (roles[j] == 9)
                                other = j;
                            if (roles[j] == 12)
                                other = j;
                            if (i != other)
                                break;
                        }
                    }
                    if (i != other) {
                        u8 tmp = numbers[i];
                        numbers[i] = numbers[other];
                        numbers[other] = tmp;
                    }
                }
            }
        }
    }
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i)
        if (ids[i])
            func_00224700(team, i, numbers[i]);
}
