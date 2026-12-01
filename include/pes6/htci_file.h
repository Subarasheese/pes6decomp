#ifndef PES6_HTCI_FILE_H
#define PES6_HTCI_FILE_H

typedef struct SrdObj SrdObj;
typedef struct HtCiFile {
    signed char used;
    signed char cached;
    signed char state;
    signed char rsv;
    long long size;
    int nsct;
    int end_fg;
    int fd;
    int pos;
    char *buf;
    int req;
    int done;
    SrdObj *stm;
} HtCiFile;

#endif
