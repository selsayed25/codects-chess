#ifndef BOARD_H
#define BOARD_H

#include <stdint.h>

#define NO_SQUARE -1

typedef enum {
    WHITE = 0,
    BLACK = 1
} Color;

enum {
    WHITE_KINGSIDE = 1,
    WHITE_QUEENSIDE = 2,
    BLACK_KINGSIDE = 4,
    BLACK_QUEENSIDE = 8
};

typedef struct {
    uint64_t pieces[12];
    Color side;
    int castling;
    int en_passant;
} Board;

void init_board(Board *board);
void set_start_position(Board *board);
void print_board(const Board *board);
uint64_t get_occupancy(const Board *board, Color color);

#endif
