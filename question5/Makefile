CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = substring

all:
	$(CC) $(CFLAGS) src/main.c src/substring.c -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
