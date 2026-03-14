#include "../headerfiles/song.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#ifndef PLAYLISTH
#define PLAYLISTH
typedef struct playlist{
    char name[200];
    struct songregular *head;
    struct playlist *prev;
    struct playlist *next;
}playlist;
void addtoplaylist(playlist *playlist1,songregular *song);
void deletefromplaylist(playlist *playlist1, songregular *song);
void viewplaylist(playlist *playlist1);
void createplaylist(char name[],playlist **playhead);
void deleteplaylist(char name[],playlist **playhead);
void viewplaylists(playlist *playhead);
playlist* checkplaylist(char name[],playlist *playhead);
#endif