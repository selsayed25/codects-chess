#include <stdint.h>
#include <stdio.h>
#include "bitboard.h"
#include "board.h"

int main()
{
    Board b;

    init_board(&b);

    set_start_position(&b);

    print_board(&b);

    uint64_t occupancy1 = get_occupancy(&b, 0);
    uint64_t occupancy2 = get_occupancy(&b, 1);

    printf("%ld\n", occupancy1);
    printf("%ld\n", occupancy2);

    return 0;
}
