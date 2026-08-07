CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = string_utilities

all:
	$(CC) $(CFLAGS) src/main.c src/string_utils.c -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
