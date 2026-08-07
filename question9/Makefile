CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = menu

all:
	$(CC) $(CFLAGS) src/main.c src/menu.c -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
