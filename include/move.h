#ifndef MOVE_H
#define MOVE_H

#include <stdint.h>
#include "board.h"

#define NO_PIECE -1

enum {
    FLAG_CAPTURE = 1,
    FLAG_DOUBLE_PUSH = 2,
    FLAG_EN_PASSANT = 4,
    FLAG_CASTLING = 8
};

typedef struct {
    uint8_t from;
    uint8_t to;
    int8_t promotion;
    uint8_t flags;
} Move;

void move_piece(Board *board, int from, int to);

#endif
