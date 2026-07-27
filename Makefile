CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -Werror -Wpedantic -g

LIBRARY = libterminalui.a
OBJECTS = terminalUi.o

.PHONY: all clean

all: $(LIBRARY)

$(LIBRARY): $(OBJECTS)
	ar rcs $(LIBRARY) $(OBJECTS)

terminalUi.o: terminalUi.c terminalUi.h
	$(CC) $(CFLAGS) -c terminalUi.c -o terminalUi.o

clean:
	rm -f $(OBJECTS) $(LIBRARY)
