#ifndef BOARD_H
#define BOARD_H

#include <stdint.h>

typedef enum {
    WHITE = 0,
    BLACK = 1
} Color;

typedef struct {
    uint64_t pieces[12];
    Color side;
} Board;

void init_board(Board *board);
void set_start_position(Board *board);
void print_board(const Board *board);
uint64_t get_occupancy(const Board *board, Color color);

#endif
