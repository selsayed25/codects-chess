#include <stdint.h>
#include <stdio.h>
#include "bitboard.h"
#include "board.h"

int main()
{
    Board b;

    init_board(&b);

    set_start_position(&b);

    print_bitboard(&b);

    return 0;
}
