CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -Werror -Wpedantic -g

SOURCES = terminalUi.c

game:
	$(CC) $(CFLAGS) $(SOURCES) -o game

run: game
	./game

clean:
	rm -f game



