#ifndef PES6_CONNECT_FLAGS_H
#define PES6_CONNECT_FLAGS_H

typedef struct {
    unsigned char active : 1;
    unsigned char other : 7;
} ConnectFlags;

#endif
