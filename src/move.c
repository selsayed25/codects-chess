#include "move.h"
#include "board.h"
#include "bitboard.h"

void move_piece(Board *board, int from, int to)
{
    int mover = -1;

    for (int piece = 0; piece < 12; piece++) {
        if (get_bit(board->pieces[piece], from)) {
            mover = piece;
            break;
        }
    }

    if (mover == -1) {
        return;
    }

    for (int piece = 0; piece < 12; piece++) {
        clear_bit(&board->pieces[piece], to);
    }

    clear_bit(&board->pieces[mover], from);
    clear_bit(&board->pieces[mover], to);
}
