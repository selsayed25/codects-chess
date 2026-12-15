CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -Wpedantic -Werror -O2
TARGET = codects
SRC = src/main.c src/bitboard.c src/board.c
OBJ = $(SRC:.c=.o)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

src/%.o: src/%.c
	$(CC) $(CFLAGS) -Iinclude -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: clean
