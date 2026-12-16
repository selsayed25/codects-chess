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

void print_bitboard(const Board *board)
{
    const char *symbols = "PNBRQKpnbrqk";

    for (int rank = 7; rank >= 0; rank--) {
        printf("%d ", rank + 1);

        for (int file = 0; file < 8; file++) {
            int square = rank * 8 + file;

            char c = '.';

            for (int piece = 0; piece < 12; piece++) {
                if (get_bit(board->pieces[piece], square)) {
                    c = symbols[piece];
                    break;
                }
            }

            printf("%c ", c);
        }

        printf("\n");
    }

    printf("\n  a b c d e f g h\n");
}
