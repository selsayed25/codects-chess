#ifndef BITBOARD_H
#define BITBOARD_H

#include <stdint.h>
#include "board.h"

void set_bit(uint64_t *board, int square);
void clear_bit(uint64_t *board, int square);
int get_bit(uint64_t board, int square);
void print_bitboard(uint64_t board);

#endif
