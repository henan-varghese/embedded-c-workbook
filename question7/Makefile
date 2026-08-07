CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = parser

all:
	$(CC) $(CFLAGS) src/main.c src/parser.c -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
