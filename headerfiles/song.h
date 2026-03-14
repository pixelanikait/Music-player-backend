
#ifndef SONGH
#define SONGH
typedef struct songregular{
    char songname[200];
    char artistname[200];
    struct songregular *prev;
    struct songregular *next;
}songregular;
#endif