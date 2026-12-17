
CC = gcc
TARGET = lesson2.exe
SRC = main.c

CFLAGS = -Wall -Wextra -g
GTK_CFLAGS = $(shell pkg-config --cflags gtk4)
GTK_LIBS = $(shell pkg-config --libs gtk4)

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(GTK_CFLAGS) $(SRC) -o $(TARGET) $(GTK_LIBS)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean
