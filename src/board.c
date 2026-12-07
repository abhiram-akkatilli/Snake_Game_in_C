#include <stdio.h>
#include "board.h"

char board[ROWS][COLS];

void init_setup(void){
    for (int i = 0; i < ROWS; i++){
        for (int j = 0; j < COLS; j++){
            board[i][j] = ' ';
        }
    }

    for(int j = 0; j < COLS; j++){
        board[0][j] = '#';
        board[ROWS - 1][j] = '#';
    }

    for(int i = 0; i < ROWS; i++){
        board[i][0] = '#';
        board[i][COLS - 1] = '#';
    }
}

void print_setup(void){
    for(int i = 0; i < ROWS; i++){
        for(int j = 0; j < COLS; j++){
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
}