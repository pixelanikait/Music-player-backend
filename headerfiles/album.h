#include "../headerfiles/song.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#ifndef ALBUMH
#define ALBUMH
typedef struct album{
    char albumname[200];
    char artistname[200];
    struct songregular *head;
    struct album *prev;
    struct album *next;
}album;
void addtoalbum(album* album1, songregular *song);
void deletefromalbum(album* album1, songregular *song);
void viewalbum(album *album1);
void createalbum(char name[],char artistname[],album **alhead);
void deletealbum(char name[],char artistnam[], album** alhead);
void viewalbums(album *alhead);
album* checkalbum(char name[],char artistname[],album *alhead);
#endif