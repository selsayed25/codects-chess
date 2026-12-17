#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "board.h"
#include "bitboard.h"

void init_board(Board *board)
{
    for (int i = 0; i < 12; i++) {
        board->pieces[i] = 0;
    }

    board->side = WHITE;
    board->castling = 0;
    board->en_passant = NO_SQUARE;
}

void set_start_position(Board *board)
{
    init_board(board);

    // white pawns
    for (int i = 8; i < 16; i++) {
        set_bit(&board->pieces[0], i);
    }

    // black pawns
    for (int i = 48; i < 56; i++) {
        set_bit(&board->pieces[6], i);
    }

    /* white back rank */

    // rook a1
    set_bit(&board->pieces[3], 0);

    // knight b1
    set_bit(&board->pieces[1], 1);

    // bishop c1
    set_bit(&board->pieces[2], 2);

    // queen d1
    set_bit(&board->pieces[4], 3);

    // king e1
    set_bit(&board->pieces[5], 4);

    // bishop f1
    set_bit(&board->pieces[2], 5);

    // knight g1
    set_bit(&board->pieces[1], 6);

    // rook h1
    set_bit(&board->pieces[3], 7);

    /* black back rank */

    // rook a8
    set_bit(&board->pieces[9], 56);

    // knight b8
    set_bit(&board->pieces[7], 57);

    // bishop c8
    set_bit(&board->pieces[8], 58);

    // queen d8
    set_bit(&board->pieces[10], 59);

    // king e8
    set_bit(&board->pieces[11], 60);

    // bishop f8
    set_bit(&board->pieces[8], 61);

    // knight g8
    set_bit(&board->pieces[7], 62);

    // rook h8
    set_bit(&board->pieces[9], 63);

    // both sides start with all four castling rights
    board->castling = WHITE_KINGSIDE | WHITE_QUEENSIDE | BLACK_KINGSIDE | BLACK_QUEENSIDE;
}

void print_board(const Board *board)
{
    const char *symbols = "PNBRQKpnbrqk";

    for (int rank = 7; rank >= 0; rank--) {
        printf("%d ", rank + 1);

        for (int file = 0; file < 8; file++) {
            int square = rank * 8 + file;

            char c = '.';

            for (int piece = 0; piece < 12; piece++) {
                if (get_bit(board->pieces[piece], square)) {
                    c = symbols[piece];
                    break;
                }
            }

            printf("%c ", c);
        }

        printf("\n");
    }

    printf("\n  a b c d e f g h\n");

    const char *side_names[] = { "white", "black" };
    printf("\nSide to move: %s\n", side_names[board->side]);

    printf("Castling: ");

    if (board->castling == 0) {
        printf("-");
    }

    if (board->castling & WHITE_KINGSIDE) {
        printf("K");
    }

    if (board->castling & WHITE_QUEENSIDE) {
        printf("Q");
    }

    if (board->castling & BLACK_KINGSIDE) {
        printf("k");
    }

    if (board->castling & BLACK_QUEENSIDE) {
        printf("q");
    }

    printf("\n");

    printf("En passant: ");

    if (board->en_passant == NO_SQUARE) {
        printf("-\n");
    }

    else {
        printf("%c%d\n", 'a' + board->en_passant % 8, board->en_passant / 8 + 1);
    }
}

uint64_t get_occupancy(const Board *board, Color color)
{
    uint64_t occupancy = 0;
    int start = color * 6;

    for (int piece = start; piece < start + 6; piece++) {
        occupancy |= (board->pieces[piece]);
    }

    return occupancy;
}
