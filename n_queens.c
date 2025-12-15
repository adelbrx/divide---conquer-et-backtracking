#include <stdio.h>
#include <stdlib.h>
#include "n_queens.h"

/* Vérifie si la position est sûre */
static int isSafe(int board[], int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col)
            return 0;
        if (abs(board[i] - col) == abs(i - row))
            return 0;
    }
    return 1;
}

/* Affiche une solution */
static void printSolution(int board[]) {
    printf("Solution trouvée :\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (board[i] == j)
                printf(" Q ");
            else
                printf(" . ");
        }
        printf("\n");
    }
    printf("\n");
}

/* Backtracking N-Dames */
void solveNQueens(int board[], int row) {
    if (row == N) {
        printSolution(board);
        return;
    }

    for (int col = 0; col < N; col++) {
        if (isSafe(board, row, col)) {
            board[row] = col;
            solveNQueens(board, row + 1);
        }
    }
}
