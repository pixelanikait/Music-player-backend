#include "../headerfiles/song.h"
#include "../headerfiles/playlist.h"
#include "../headerfiles/album.h"
#include "../headerfiles/globals.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#ifndef QUEUEH
#define QUEUEH
typedef struct queue{
    struct songregular *head;
}queue;
void addsongtoq(songregular *song,queue *queuestart);
void addplaylisttoq(playlist *playlist1,queue *queuestart);
void addalbumtoq(album *album1,queue *queuestart);
void deletesongfromq(songregular *song,queue *queuestart);
void clearqueue(queue *queuestart);
void displayqueue(queue *queuestart);
songregular* checkqueue(char name[],char artistname[],queue *queuestart);
void play(queue *queuehead);
void pause();
void next(queue *queuehead);
void previous(queue *queuehead);
#endif