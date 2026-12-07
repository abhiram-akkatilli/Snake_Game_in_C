#ifndef BOARD_H
#define BOARD_H

#define ROWS 10
#define COLS 20

extern char board[ROWS][COLS];

void init_setup(void);
void print_setup(void);

#endif