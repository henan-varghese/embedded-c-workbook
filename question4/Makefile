CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = prime

all:
	$(CC) $(CFLAGS) src/main.c src/prime.c -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
