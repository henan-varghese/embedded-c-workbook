CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = frequency

all:
	$(CC) $(CFLAGS) src/main.c src/frequency.c -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
