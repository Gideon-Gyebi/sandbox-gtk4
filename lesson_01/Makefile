
# Compiler
CC = gcc

# Executable name
TARGET = first_gtk_app.exe

# Source files
SRC = main.c

# Compiler flags
CFLAGS = -Wall -Wextra -g

# GTK4 compilation and linking flags
GTK_CFLAGS = $(shell pkg-config --cflags gtk4)
GTK_LIBS = $(shell pkg-config --libs gtk4)

# Default target
all: $(TARGET)

# Build application
$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(GTK_CFLAGS) $(SRC) -o $(TARGET) $(GTK_LIBS)

# Compile and execute
run: $(TARGET)
	./$(TARGET)

# Remove generated executable
clean:
	rm -f $(TARGET)

.PHONY: all run clean
