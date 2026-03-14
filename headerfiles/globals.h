#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "../headerfiles/song.h"
#include "../headerfiles/playlist.h"
#include "../headerfiles/album.h"
#ifndef GLOBALSH
#define GLOBALSH
extern int globalflag;
extern int playflag;
extern int startflag;
extern songregular *songcurr;
extern playlist *playcurrent;
extern album *alcurrent;
#endif