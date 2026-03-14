CC = gcc
CFLAGS  = -Wall -Wextra -std=c11 -Iheaderfiles
SRC = src/cunplugged.c\
	  src/album.c\
	  src/globals.c\
	  src/library.c\
	  src/playlist.c\
	  src/queue.c\
	  src/song.c\
	  src/utils.c

OBJ = $(SRC:.c=.o)
TARGET = cplayer
all:$(TARGET)
$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)
src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f src/*.o $(TARGET)