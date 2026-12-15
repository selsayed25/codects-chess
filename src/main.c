#include <stdint.h>
#include <stdio.h>
#include "bitboard.h"

int main()
{
    uint64_t board = 0;

    set_bit(&board, 0);
    set_bit(&board, 1);
    set_bit(&board, 2);
    set_bit(&board, 28);

    print_bitboard(board);

    // printf("Bit 4: %d\n", get_bit(board, 4));
    // printf("Bit 3: %d\n", get_bit(board, 3));
//
//     clear_bit(&board, 4);
//
//     printf("Bit 4 after clearing: %d\n", get_bit(board, 4));

    return 0;
}
