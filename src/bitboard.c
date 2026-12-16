#include <stdint.h>
#include <stdio.h>
#include "bitboard.h"
#include "board.h"

void set_bit(uint64_t *board, int square)
{
    *board |= (1ULL << square);
}

void clear_bit(uint64_t *board, int square)
{
    *board &= ~(1ULL << square);
}

int get_bit(uint64_t board, int square)
{
    return (board & (1ULL << square)) != 0;
}

void print_bitboard(uint64_t board)
{
    for (int rank = 7; rank >= 0; rank--) {
        for (int file = 0; file < 8; file++) {
            int square = rank * 8 + file;

            if (get_bit(board, square) == 1) {
                printf("1");
            }

            else {
                printf(".");
            }
        }

        printf("\n");
    }
}
