CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = matrix

all:
	$(CC) $(CFLAGS) src/main.c src/matrix.c -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
