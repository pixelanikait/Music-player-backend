## Quick overview:

1. queue->currently playing song/songs that will play. Any songs to add to the queue must be present in the library

2. library->list of songs

3. playlists->list of songs/playlist for a user idk how to explain

4. albums->a list of songs all from the same artist. Can be viewed and played but not edited

## Notes:
1. if you are already playing a playlist/album, playing another song will wipe the queue then play inputted song.

2. On going next at the end or previous at the begenning, the queue will loop to the begenning of end respectively

3. When playing a playlist, the songs from the playlist get copied into queue, so they will show up in the queue.

4. To view a playlist, go to edit playlist option and you can view the playlist in there

5. the options to play songs, next,prev,pause,play etc are in submenu 5 i.e. "to play music" and not in queue.

6. pls when quitting application do not close terminal and instead exit by exiting properly

7. Makefile was made for windows.

8. Songs can be added to a playlist even if they are not in the library

9. Adding an album/playlist to the queue is different from playing them. Adding them to the queue simply copies the songs in said album/playlist into the queue.
    Playing an album/playlist is different as on viewing the queue, it will say the album/playlist is playing.

## Installation:

`git clone https://github.com/pixelanikait/Music-player-backend.git`

`cd Music-player-backend`

## Usage:
1. `make`
2. `./cplayer`
