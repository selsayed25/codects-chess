#include <stdio.h>
#include <stdlib.h>
#include "board.h"
#include "bitboard.h"

void init_board(Board *board)
{
    for (int i = 0; i < 12; i++) {
        board->pieces[i] = 0;
    }
}
