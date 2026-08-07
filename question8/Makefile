CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
LDFLAGS = -lm
TARGET = quadratic

all:
	$(CC) $(CFLAGS) src/main.c src/quadratic.c -o $(TARGET) $(LDFLAGS)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
