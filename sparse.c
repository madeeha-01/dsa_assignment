#include <stdio.h>

int main() {
    int rows, cols, nz;
    int matrix[10][10] = {0};
    int i, j, r, c, v;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter number of non-zero elements: ");
    scanf("%d", &nz);

    printf("Enter row, column and value (row & col start from 1):\n");
    for (i = 0; i < nz; i++) {
        scanf("%d %d %d", &r, &c, &v);
        matrix[r - 1][c - 1] = v;   // convert to 0-based index
    }

    printf("\nFull Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nSparse Matrix Representation (Row Column Value):\n");
  printf("Row Col Val\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (matrix[i][j] != 0) {
                printf("%d   %d   %d\n", i + 1, j + 1, matrix[i][j]);
            }
        }
    }

    return 0;
}



