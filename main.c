#include <stdio.h>
#include "merge_sort.h"
#include "n_queens.h"

int main() {

    /* ===== PARTIE 1 : MERGE SORT ===== */
    int data[] = {12, 11, 13, 5, 6, 7};
    int size = sizeof(data) / sizeof(data[0]);

    printf("Tableau avant tri : ");
    printArray(data, size);

    mergeSort(data, 0, size - 1);

    printf("Tableau après tri : ");
    printArray(data, size);

    /* ===== PARTIE 2 : N-DAMES ===== */
    printf("\nRésolution du problème des 4-Dames :\n\n");
    int board[N];
    solveNQueens(board, 0);

    return 0;
}
