#include <stdint.h>
#include <stdio.h>
#include "bitboard.h"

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
    int counter = 63;

    while (counter >= 0) {
        int bit = get_bit(board, counter);

        if (bit == 1) {
            printf("%d", bit);
        }

        else {
            printf(".");
        }

        if (counter % 8 == 0) {
            printf("\n");
        }

        counter--;
    }
}
