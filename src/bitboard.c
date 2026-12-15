#include <stdint.h>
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
