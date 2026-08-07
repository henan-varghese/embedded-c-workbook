CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = calculator

all:
	$(CC) $(CFLAGS) src/main.c src/calculator.c -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
