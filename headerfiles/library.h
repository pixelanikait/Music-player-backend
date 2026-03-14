#include "../headerfiles/song.h"
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#ifndef LIBRARYH
#define LIBRARYH
typedef struct library{
    struct songregular *head;
}library;
void addtolibrary(library *lib1, songregular *song);
void deletefromlibrary(library *lib1, songregular *song);
void viewlibrary(library *lib1);
songregular* checklibrary(library *libhead,char name[],char artistname[]);
#endif